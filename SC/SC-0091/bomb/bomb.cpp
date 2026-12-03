#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mxn=18;
const int inf=1e18;
int n,Q,a[mxn],b[mxn],dis[mxn][mxn],pp[mxn],Mx[mxn];
vector <int> e[mxn],g[mxn];
bool cc[mxn],vis[mxn];
int wl[mxn],f[(1<<12)][mxn][mxn];
inline void pdfs(int u,int fa,int RT)
{
	for (auto v:e[u])
	{
		if (v==fa) continue;
		dis[RT][v]=dis[RT][u]+1;
		pdfs(v,u,RT);
	}
}
void sdfs(int u,int fa)
{
	int mx=0,fmx=0;
	for (auto v:g[u])
	{
		if (v==fa) continue;
		sdfs(v,u);
		Mx[u]=max(Mx[u],Mx[v]);
		if (wl[v]>=mx) fmx=mx,mx=wl[v];
		else if (wl[v]>fmx) fmx=wl[v];
	}
	Mx[u]=max(Mx[u],min(a[u]+mx+fmx,b[u]));
	wl[u]=min(a[u]+mx+fmx,b[u]);
}
int dfs(int u,int fa)
{
	vis[u]=1;
	for (int i=1;i<=n;i++) wl[i]=Mx[i]=0;
	sdfs(u,-1);
	int ret=Mx[u];
	for (auto v:g[u])
	{
		if (v==fa) continue;
		ret=min(ret,dfs(v,u));
	}
	return ret;
}
void get_ans()
{
	int W,R; cin>>W>>R;
	R=min(n,R);
	int RANS=inf;
	for (int st=0;st<(1<<n);st++)
	{
//		cerr<<st<<'\n';
		for (int i=1;i<=n;i++) wl[i]=cc[i]=vis[i]=0,g[i].clear();
		vector <int> c,p;
		for (int i=1;i<=n;i++)
		{
			if ((st>>(i-1))&1) wl[i]=0,cc[i]=1,c.emplace_back(i),pp[i]=c.size();
			else cc[i]=0,p.emplace_back(i);
		}
		int m=c.size();
//		cerr<<m;
		for (int fst=0;fst<(1<<m);fst++) for (int i=0;i<=n;i++) for (int j=0;j<=n;j++) f[fst][i][j]=inf;
		for (int i=1;i<=m;i++) f[1<<(i-1)][i][0]=0;//当前状态，最后一个拆除，用的传送次数	
		for (int fst=0;fst<(1<<m);fst++)
		{
			for (int lst=1;lst<=m;lst++)//上一个拆的
			{
				if (((fst>>(lst-1))&1)==0) continue;
				for (int j=1;j<=m;j++)//这一个拆的
				{
					if ((fst>>(j-1))&1) continue;
					int nst=(fst|(1<<(j-1)));
					int des=0;
					for (auto v:e[c[j-1]])
					{
						if (cc[v]&&((fst>>(pp[v]-1))&1)&&v!=c[lst-1])//它已经走过了,可以用来中转
						{
							for (int us=0;us+1<=R;us++) f[nst][j][us+1]=min(f[nst][j][us+1],f[fst][lst][us]+1);
						}
					}
					for (int us=0;us<=R;us++) f[nst][j][us]=min(f[nst][j][us],f[fst][lst][us]+dis[c[lst-1]][c[j-1]]);
				}
			}
		}
		int fin=(1<<m)-1;bool ok=0;
		for (int i=1;i<=m;i++) for (int j=0;j<=R;j++) if (f[fin][i][j]<=W) ok=1;
		if (!ok) continue;
		for (int i=1;i<=n;i++)
			for (auto v:e[i])
				if (!cc[i]&&!cc[v]) g[i].emplace_back(v);
		int ans=0;
		for (int i=1;i<=n;i++)
		{
			if (!vis[i]&&!cc[i]) ans=max(ans,dfs(i,-1));
		}
		RANS=min(RANS,ans);
	}
	cout<<RANS<<' ';
}
void solve()
{
	cin>>n>>Q;
	for (int i=1;i<=n;i++) e[i].clear();
	for (int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for (int i=1,u,v;i<n;i++)
	{
		cin>>u>>v; e[u].emplace_back(v); e[v].emplace_back(u);
	}
	for (int i=1;i<=n;i++) pdfs(i,-1,i);
	while (Q--) get_ans();
	cout<<'\n';
}
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t; cin>>c>>t;
	while (t--) solve();
	return 0;
}
/*
没见过这么恶心的状压
一定要让大家一起吃
我觉得正解应该比这个简单一点吧
*/