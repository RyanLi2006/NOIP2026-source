#include <bits/stdc++.h>

#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=r;i>=l;i--)
#define c1(x) __builtin_popcount(x)
#define lowbit(x) x&-x
#define pb push_back
#define int long long
#define db double

using namespace std;

typedef pair<int,int> pii;

const int N=5e5+10;
int n,q,sum[N],lg2[N],x[N],a[N],f[22][N],g[22][N];

void init_st()
{
	rep(j,1,20)
		rep(i,1,n-(1<<j)+1)
			f[j][i]=max(f[j-1][i],f[j-1][i+(1<<(j-1))]);
	rep(j,1,20)
		rep(i,1,n-(1<<j)+1)
			g[j][i]=max(g[j-1][i],g[j-1][i+(1<<(j-1))]); 
}

int maxr(int l,int r)
{
	int k=lg2[r-l+1];
	return max(f[k][l],f[k][r-(1<<k)+1]);
}

int maxl(int l,int r)
{
	int k=lg2[r-l+1];
	return max(g[k][l],g[k][r-(1<<k)+1]);
}

int getr(int p,int k)
{
	int l=p,r=n,ans=-1;
	if(maxr(p,n)<=k) return n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(maxr(p,mid)>k)
		{
			ans=mid;
			r=mid-1; 
		}
		else l=mid+1;
	}
	return ans;
}

int getl(int p,int k)
{
	int l=1,r=p,ans=-1;
	if(maxl(1,p)<=k) return 0;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(maxl(mid,p)>k)
		{
			ans=mid;
			l=mid+1; 
		}
		else r=mid-1;
	}
	return ans;
} 

void solve(int id)
{
	cin>>n>>q;
	rep(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
	rep(i,1,n) cin>>x[i];
	rep(i,1,n) f[0][i]=a[i]-sum[i-1];
	rep(i,1,n) g[0][i]=a[i]+sum[i];
//	if(id==222)
//	{
//		cout<<n<<" "<<q<<"\n";
//		rep(i,1,n)  cout<<a[i]<<" ";cout<<"\n"; 
//		rep(i,1,n) cout<<x[i]<<" ";
//		cout<<"\n";
//		while(q--)
//		{
//			int b,y,r;
//			cin>>b>>y>>r;
//			cout<<b<<" "<<y<<" "<<r<<"\n"; 
//		}
//		return;
//	}	
	init_st(); 
	x[n+1]=1e18;
	x[0]=-1e18;
	rep(i,1,q)
	{ 
		int b,y,r;
		cin>>b>>y>>r;
//		if(id!=222) continue;
		if(y>x[n])
		{
			cout<<b<<((i!=q)?" ":"");
			continue;
		}
		int sx=lower_bound(x+1,x+1+n,y)-x,dir=1,res=b,unc=0;
		int L,R=sx,p=getr(R,res-sum[R-1]);
		if(x[p]-y>r)
		{
			int pos=upper_bound(x+1,x+1+n,r+y)-x;
			res+=max(0ll,sum[pos-1]-sum[sx-1]);
			cout<<res<<((i!=q)?" ":"");
			continue;
		}
		else 
		{
			res+=sum[p-1]-sum[R-1];
			r-=(x[p]-y);
			R=p;
		}
		dir=-1;
		L=sx-1;
		p=getl(L,res+sum[sx-1]);
		if(x[R]-x[p]>r)
		{
			int pos=lower_bound(x+1,x+1+n,x[R]-r)-x;
			res+=max(0ll,sum[L]-sum[pos-1]);
			cout<<res<<((i!=q)?" ":"");
			continue; 
		}
		else 
		{
			res+=sum[sx-1]-sum[p];
			r-=(x[R]-x[p]);
			L=p;
		}
		dir=1; 
		while(1)
		{
			if(unc>2) break;
			if(r<x[R]-x[L]) break;
			if(dir==1)
			{
				int p=getr(R,res-sum[R-1]); 
				if(p==R) unc+=1;
				else if(p<=n)
				{
					unc=0;
					if(x[p]-x[L]>r)
					{
						int pos=upper_bound(x+1,x+1+n,x[L]+r)-x;
						res+=max(0ll,sum[pos-1]-sum[R-1]);
						break;
					}
					else 
					{
						r-=x[p]-x[L];
						res+=sum[p-1]-sum[R-1];
						R=p;
					}
				}
				else
				{
					unc=0;
					if(x[n]-x[L]>r)
					{
						int pos=upper_bound(x+1,x+1+n,x[L]+r)-x;
						res+=max(0ll,sum[pos-1]-sum[R-1]);
					}
					else 
					{
						res+=sum[n]-sum[R-1];
					}
					break;
				}
				dir=-1;
			}
			else 
			{
				int p=getl(L,res+sum[L]); 
				if(p==L) unc+=1;
				else if(p>=1)
				{
					unc=0;
					if(x[R]-x[p]>r)
					{
						int pos=lower_bound(x+1,x+1+n,x[R]-r)-x;
						res+=max(0ll,sum[L]-sum[pos-1]);
						break;
					}
					else 
					{
						r-=x[R]-x[p];
						res+=sum[L]-sum[p];
						L=p;
					}
				}
				else
				{
					unc=0;
					if(x[R]-x[1]>r)
					{
						int pos=lower_bound(x+1,x+1+n,x[R]-r)-x;
						res+=max(0ll,sum[L]-sum[pos-1]);
					}
					else res+=sum[L];
					break;
				}
				dir=1;
			}
		} 
		cout<<res<<((i!=q)?" ":"");
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS
	lg2[1]=0;
	rep(i,2,500000) lg2[i]=lg2[i>>1]+1;
	int c,T;
	cin>>c>>T;
	rep(i,1,T) 
	{
//		cout<<"#"<<i<<"\n";
		solve(i); 
		if(i!=T) cout<<"\n"; 
	}
	return 0;
}
/*
88pts遗憾离场了
9:34 会了 log^2做法，但是好像是个人都会这个啊,还是得想单log怎么做 
做法:
线段树二分找每个点初始力量值固定向左向右做多能到哪里
然后直接暴力跳点
发现如果某一次突破了之前突破不了的点，说明攻击力至少翻倍了
于是最多跨过30个之前被卡住的点后就已经无敌了，即不可能再被任何点卡住了
于是得到了O(qlog Vlog n)的做法，可以88pts 
9:40 发现可以不用线段树二分，直接二分+ST表即可，可以减小一点常数，希望评测机能让我直接通过吧 
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
12:05 这个怎么这么难写，我写了2h+才写完 
*/
