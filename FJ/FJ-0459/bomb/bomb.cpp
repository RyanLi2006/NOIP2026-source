#include<bits/stdc++.h>
using namespace std;
using ll=long long;
namespace s1
{
	#define N 2005
	int n,q,fa[N],sz[N];
	vector<int> e[N];
	ll a[N],b[N],ans[N][N];
	bool flg[N];
	int find(int x){return x==fa[x]?x:fa[x]=find(fa[x]);}
	void merge(int x,int y)
	{
		x=find(x),y=find(y);
		if(x==y) return;
		if(sz[x]>sz[y]) swap(x,y);
		fa[x]=y,sz[y]+=sz[x];
		return;
	}
	int dfs(int x,int fa)
	{
		int res=0,son=0;
		for(int v:e[x]) if(flg[v]&&v!=fa) res+=dfs(v,x),son++;
		res+=max(son-1,0);
		return res;
	}
	ll X[N];
	void dfs2(int x,int fa)
	{
		for(int v:e[x]) if(v!=fa) dfs2(v,x);
		if(!flg[x])
		{
			ll mx=0,mx2=0;
			for(int v:e[x]) if(v!=fa)
			{
				if(X[v]>=mx) mx2=mx,mx=X[v];
				else if(X[v]>mx2) mx2=X[v];
			}
			X[x]=min(a[x]+mx+mx2,b[x]);
		}
		return;
	}
	void solve()
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n-1;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
			e[x].push_back(y),e[y].push_back(x);
		}
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) ans[i][j]=2e18;
		for(int S=0;S<(1<<n);S++)
		{
			for(int i=1;i<=n;i++) flg[i]=false,fa[i]=i,sz[i]=1;
			for(int i=1;i<=n;i++) if((S>>(i-1))&1) flg[i]=true;
			for(int i=1;i<=n;i++) for(int v:e[i]) if(flg[i]&&flg[v]) merge(i,v);
			int cnt=0;
			for(int i=1;i<=n;i++) cnt+=(fa[i]==i);
			if(cnt!=n-__builtin_popcount(S)+1) continue;
			for(int i=1;i<=n;i++) if(flg[i]) {dfs2(i,0);break;}
			ll res=0;
			for(int i=1;i<=n;i++) if(!flg[i]) res=max(res,X[i]);
//			for(int i=1;i<=n;i++) cerr<<flg[i]; cerr<<' '<<res<<'\n';
			for(int i=1;i<=n;i++) if(flg[i])
			{
				int w=__builtin_popcount(S),r=dfs(i,0);
				ans[w-1][r]=min(ans[w-1][r],res);
			}
		}
		for(int i=0;i<=n;i++)
		{
			for(int j=0;j<=n;j++)
			{
				if(i) ans[i][j]=min(ans[i][j],ans[i-1][j]);
				if(j) ans[i][j]=min(ans[i][j],ans[i][j-1]);
			}
		}
		while(q--)
		{
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%lld",ans[w][r]);
			if(q) putchar(' ');
		}
		putchar('\n');
		return;
	}
	#undef N
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) s1::solve();
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/
