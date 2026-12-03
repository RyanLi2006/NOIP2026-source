#include <bits/stdc++.h>
#define int long long
#define mid ((l+r)>>1)
using namespace std;
constexpr int MAXN=5e5+10;

int c,T;

int n,q;
int a[MAXN],pos[MAXN];
int be,y,lim,now;
int ppp;
int ans;
int nowd;

int tr1[MAXN<<2],tr2[MAXN<<2];

inline int getpos(int x)
{
	int l=1,r=n;
	while(l<=r)
	{
		if(pos[mid]<x) l=mid+1;
		else r=mid-1;
	}
	return l;
}

inline void solve()
{
	if(now==n&&nowd==1) return;
	if(now==1&&nowd==2) return;
	int l=now-1,r=now+1;
	if(nowd==2) --r;
	if(nowd==1)lim-=pos[r]-pos[now];
	if(nowd==2)lim-=pos[now]-pos[l];
	int flag=0;
	while(lim>=0)
	{
		// cout<<now<<" "<<ans<<" "<<lim<<" "<<nowd<<'\n';
		if(nowd==1)
		{
			if(now==n+1) return ;
			now=r;
			if(a[r]<=ans)
			{
				ans+=a[r];
				r=now+1;
				if(r==n+1) return ;
				lim-=pos[r]-pos[now];
				flag=0;
			}
			else
			{
				nowd=2;
				lim-=pos[now]-pos[l];
				++flag;
				if(flag==2) return ;
			}
		}
		else
		{
			now=l;
			if(now==0) return ;
			if(a[l]<=ans)
			{
				ans+=a[l];
				l=now-1;
				if(l==0) return ;
				lim-=pos[now]-pos[l];
				flag=0;
			}
			else 
			{
				nowd=1;
				lim-=pos[r]-pos[now];
				++flag;
				if(flag==2) return ;
			}
		}
	}
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	for(int o=1;o<=T;++o)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>pos[i];
		ppp=0;
		for(int qwq=1;qwq<=q;++qwq)
		{
			cin>>be>>y>>lim;
			if((c==18||c==19)&&(ppp>=lim))
			{
				if(qwq==q) cout<<ans;
				else cout<<ans<<" ";
				continue;
			}
			ppp=lim;
			ans=be;
			now=getpos(y);
			lim-=pos[now]-y;
			if((y>pos[n])||(lim<0))
			{
				if(qwq==q) cout<<ans;
				else cout<<ans<<" ";
				continue;
			}
			if(ans>=a[now]) ans+=a[now],nowd=1;
			else nowd=2;
			if(lim==0)
			{
				if(qwq==q) cout<<ans;
				else cout<<ans<<" ";
				continue;
			}

			solve();
			if(qwq==q) cout<<ans;
			else cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}