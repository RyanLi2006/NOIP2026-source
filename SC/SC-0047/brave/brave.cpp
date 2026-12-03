#include<bits/stdc++.h>
#define cs const
//#define int long long
#define fore(x,m,n) for(int x=m;x<=n;x++)
using namespace std;

//int cnt=0;
using ll=long long;
int c,t,n,q;
cs int N=5e5+5;
int a[N],lg[N];
ll qzh[N],x[N],nedl[N],nedr[N];
struct ST
{
	ll st[N][20];
	void build()
	{
		fore(j,1,18) fore(i,1,n-(1<<j)+1) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	}
	ll qry(int l,int r)
	{
		int k=lg[r-l+1];
		return max(st[l][k],st[r-(1<<k)+1][k]);
	}
}stl,str;
void init()
{
	fore(i,2,N-2) lg[i]=lg[i>>1]+1;
}
void solve()
{
	cin>>n>>q;
	fore(i,1,n) cin>>a[i],qzh[i]=qzh[i-1]+a[i];
	fore(i,1,n) cin>>x[i];
	fore(i,1,n) stl.st[i][0]=a[i]-qzh[i-1],str.st[i][0]=a[i]+qzh[i];
	stl.build();str.build();
	fore(i,1,q)
	{
		ll att,y,tim;cin>>att>>y>>tim;
		int l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
		tim-=x[l]-y;
		while(1)
		{
			int L=l,R=n,p=n+1;
			while(L<=R)
			{
				int mid=(L+R)>>1;
				if(x[mid]-x[l]>tim||att-qzh[l-1]<stl.qry(l,mid)) p=mid,R=mid-1;
				else L=mid+1;
//				cnt++;
			}
//			cout<<"<<<"<<l<<' '<<r<<' '<<p<<'\n';
			att+=qzh[p-1]-qzh[l-1],tim-=x[p-1]-x[l];
			if(p==n+1||((p==l)&&(l!=r+1))) break;
			l=p;
			tim-=x[p]-x[p-1]+x[l]-x[r];
			if(tim<0) break;
			L=1,R=r,p=0;
			while(L<=R)
			{
				int mid=(L+R)>>1;
				if(x[r]-x[mid]>tim||att+qzh[r]<str.qry(mid,r)) p=mid,L=mid+1;
				else R=mid-1;
//				cnt++;
			}
//			cout<<"<<<"<<l<<' '<<r<<' '<<p<<'\n';
			att+=qzh[r]-qzh[p],tim-=x[r]-x[p+1];
			if(!p||p==r) break;
			r=p;
			tim-=x[p+1]-x[p]+x[l]-x[r];
			if(tim<0) break;
		}
		cout<<att<<' ';
	}
	cout<<'\n';
}

signed main()
{
#ifndef Debug
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#else
	freopen("brave10.in","r",stdin);
	freopen("1.out","w",stdout);
#endif
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;init();
	while(t--) solve();
//	cout<<cnt;
	return 0;
}
/*
掉头次数最多logV
每次二分找最远logn
q6e5*log^2
fib 可以卡满 5e8
感觉如果正解是单 log 数据范围会给到 1e6
万一能过呢
fin:10:28
by:Lucky
*/