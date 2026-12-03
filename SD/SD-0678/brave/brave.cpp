#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mid ((l+r)>>1)
#define ls (rt*2)
#define rs (rt*2+1)
#define endl "\n"
#define lowbit(x) (x&(-x))
const int N=5e5+5;
const int LG=21;
const int Mod=998244353;
const int INF=0x3f3f3f3f;
int n,q,a[N],pos[N],sum[N];
int st1[N][LG],st2[N][LG];
int lg2[N];
int query1(int l,int r)//max a-sum
{
	int len=r-l+1;int lg=lg2[len];
	return max(st1[l][lg],st1[r-(1<<lg)+1][lg]);
}
int query2(int l,int r)//max a+sum
{
	int len=r-l+1;int lg=lg2[len];
	return max(st2[l][lg],st2[r-(1<<lg)+1][lg]);
}
int erfen1(int sr,int s)
{
	int l=sr,r=n;
	while(l<=r)
	{
		if(query1(sr,mid)<=s-sum[sr-1])l=mid+1;
		else r=mid-1;
	}
	return r;
}
int erfen2(int sl,int s)
{
	int l=1,r=sl;
	while(l<=r)
	{
		if(query2(mid,sl)<=s+sum[sl])r=mid-1;
		else l=mid+1;
	}
	return l;
}
int erfen3(int sr,int p,int t)
{
	int l=sr,r=n;
	while(l<=r)
	{
		if(pos[mid]-p<=t)l=mid+1;
		else r=mid-1;
	}
	return r;
}
int erfen4(int sl,int p,int t)
{
	int l=1,r=sl;
	while(l<=r)
	{
		if(p-pos[mid]<=t)r=mid-1;
		else l=mid+1;
	}
	return l;
}
void init()
{
	lg2[0]=-1;
	for(int i=1;i<=n;i++)
	{
		lg2[i]=lg2[i/2]+1;
	}
	return;
}
void solve()//init!!!!
{
	cin>>n>>q;init();
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		cin>>pos[i];
	}
	/*
	边界情况：
	1.时间不够 1
	2.到两个端点 1
	3.两侧都没法扩展 1
	4.无法移动 1
	*/
	for(int i=1;i<=n;i++)
	{
		st1[i][0]=a[i]-sum[i-1];
		st2[i][0]=a[i]+sum[i];
	}
	for(int i=1;i<LG;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
			st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=q;i++) 
	{
		int s,p,r;cin>>s>>p>>r;
		int sr=upper_bound(pos+1,pos+n+1,p)-pos;
		int sl=sr-1;
		int nd;
		bool ff=1;
		int ct_mv=0;
		while(r>=pos[sr]-p||r>=p-pos[sl])//还有 
		{
			if(ff)
			{
				if(sr==sl+1)nd=sr;
				if(sr>n)break;
				int nxt=erfen1(sr,s);
				if(nxt==sr-1)
				{
					ct_mv++;
					r-=pos[sr]-p;
					p=pos[sr];
					if(ct_mv==2)break;
					ff^=1;continue;
				}
				ct_mv=0;
				if(pos[nxt]-p>r)
				{
					int nxt1=erfen3(sr,p,r);
					s+=sum[nxt1]-sum[sr-1];
					break;
				}
				else
				{
					r-=pos[nxt+1]-p;
					s+=sum[nxt]-sum[sr-1];
					p=pos[nxt+1];
					sr=nxt+1;
					ff^=1;
					nd=nxt;
					if(sr>n)break;
					if(r<=0)break;
				}
			}
			else
			{
				if(sr==sl+1)nd=sl;
				if(sl<1)break;
				int nxt=erfen2(sl,s);
				if(nxt==sl+1)
				{
					ct_mv++;
					r-=p-pos[sl];
					p=pos[sl];
					if(ct_mv==2)break;
					ff^=1;continue;
				}
				ct_mv=0;
				if(p-pos[nxt]>r)
				{
					int nxt1=erfen4(sl,p,r);
					s+=sum[sl]-sum[nxt1-1];
					break;
				}
				else
				{
					r-=p-pos[nxt-1];
					s+=sum[sl]-sum[nxt-1];
					p=pos[nxt-1];
					sl=nxt-1;
					ff^=1;
					nd=nxt;
					if(sl<1)break;
					if(r<=0)break;
				}
			}
		}
		cout<<s<<" ";
	}
	cout<<endl;
	return;
}
signed main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;cin>>T>>T;
	while(T--)solve();
	return 0;
}
