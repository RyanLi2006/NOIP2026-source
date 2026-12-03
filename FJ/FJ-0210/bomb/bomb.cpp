#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define ms(a,b) memset(a,b,sizeof(a))
#define fi first
#define se second
#define pb push_back
#define mk make_pair

inline int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = (x<<1) + (x<<3) + (ch^48);
		ch = getchar();
	}
	return x*f;
}

int c, t;
int n, q;
int a[200010], b[200010];
vector<int> g[200010];
bool vis[200010];
int ans = 1e18;

inline void dfs(int u, int w, int r)
{
	if(!w)
	{
		int s = 0;
		for(int i = 1;i <= n;++i)
		{
			if(vis[i]) continue;
//			s = max(s,a[i]);
			int mmax = 0, mmax1 = 0;
			for(int j : g[i])
			{
				if(vis[j]) continue;
				if(a[j] >= mmax) mmax1 = mmax, mmax = a[j];
				else if(a[j] >= mmax1) mmax = a[j];
			}
			s = max(s,max(a[i]+mmax+mmax1,b[i]));
		}
		ans = min(ans,s);
		return;
	}
	for(int v : g[u])
	{
		if(vis[v]) continue;
		vis[v] = 1;
		dfs(v,w-1,r);
		vis[v] = 0;
	}
	if(!r) return;
	for(int i = 1;i <= n;++i)
	{
		if(!vis[i]) continue;
		dfs(i,w,r-1);
	}
}

inline void solve()
{
	while(q--)
	{
		int w = read(), r = read();
		for(int i = 1;i <= n;++i)
		{
			ms(vis,0);
			dfs(i,w,r);
		}
		printf("%lld ",ans);
	}
}

inline void solveA()
{
	while(q--)
	{
		int w = read(), r = read();
		int s = a[1]+a[2];
		for(int i = 3;i <= n-w;++i)
		{
			s = max(s,a[i]+a[i-1]+a[i-2]);
		}
		printf("%lld ",s);
	}
}

inline void solve1()
{
	while(q--)
	{
		int w = read(), r = read();
		printf("%lld ",a[w+1]);
	}
}

signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c = read(), t = read();
	while(t--)
	{
		n = read(), q = read();
		for(int i = 1;i <= n;++i) a[i] = read(), b[i] = read();
		for(int i = 1;i < n;++i)
		{
			int u = read(), v = read();
			g[u].pb(v);
			g[v].pb(u);
		}
		if(c == 15 || c == 16)
		{
			solveA();
			puts("");
			continue;
		}
		if(c == 17 || c == 18)
		{
			sort(a+1,a+1+n);
			reverse(a+1,a+1+n);
			solve1();
			puts("");
		}
		solve();
		puts("");
	}
	return 0;
}
/*
*/
