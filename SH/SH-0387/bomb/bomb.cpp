#include <bits/stdc++.h>
using namespace std;
template <typename _Tp1, typename _Tp2> inline bool chkmn(_Tp1&x, const _Tp2&y) {return y < x && (x = y, 1);}
constexpr int N = 2e5+9;
int n,q,u,v,w,r,f[N],g[N],p[N],a[N],b[N],timer,tI[N],tO[N],id[N];
vector<int> to[N],son[N];
multiset<int> s[N],S;
void dfs(int u, int fa)
{
	id[tI[u] = ++timer] = u;
	p[u] = fa;
	for (auto v : to[u]) if (v != fa) dfs(v, u);
	tO[u] = timer;
}
void dfs1(int u, int fa)
{
	s[u].insert(0);
	s[u].insert(0);
	for (auto v : to[u]) if (v != fa)
	{
		dfs1(v, u);
		s[u].insert(f[v]);
	}
	f[u] = min(b[u], a[u] + *s[u].rbegin() + *prev(prev(s[u].end())));
}
void dfs2(int u, int fa, int rt)
{
	chkmn(g[rt], *S.rbegin());
	for (auto v : to[u]) if (v != fa)
	{
		S.erase(S.find(f[u]));
		S.erase(S.find(f[v]));
		s[u].erase(s[u].find(f[v]));
		f[u] = min(b[u], a[u] + *s[u].rbegin() + *prev(prev(s[u].end())));
		s[v].insert(f[u]);
		f[v] = min(b[v], a[v] + *s[v].rbegin() + *prev(prev(s[v].end())));
		S.insert(f[u]);
		S.insert(f[v]);
		dfs2(v, u, rt);
		S.erase(S.find(f[u]));
		S.erase(S.find(f[v]));
		s[v].erase(s[v].find(f[u]));
		f[v] = min(b[v], a[v] + *s[v].rbegin() + *prev(prev(s[v].end())));
		s[u].insert(f[v]);
		f[u] = min(b[u], a[u] + *s[u].rbegin() + *prev(prev(s[u].end())));
		S.insert(f[u]);
		S.insert(f[v]);
	}
}
bool OK(int pw)
{
	for (int u = 1; u <= n; ++u) son[u].clear();
	for (int i = 1; i <= n; ++i)
	{
		if (g[id[i]] <= pw)
		{
			i = tO[id[i]];
			continue;
		}
		son[p[id[i]]].push_back(id[i]);
	}
	return 0;
}
void mian()
{
	for (int u = 1; u <= n; ++u) to[u].clear();
	scanf("%d%d", &n, &q);
	for (int u = 1; u <= n; ++u) scanf("%d%d", &a[u], &b[u]);
	for (int i = 1; i < n; ++i)
	{
		scanf("%d%d", &u, &v);
		to[u].push_back(v);
		to[v].push_back(u);
	}
	dfs(1, 0);
	dfs1(1, 0);
	for (int u = 1; u <= n; ++u)
	{
		for (int i = tI[u]; i <= tO[u]; ++i) S.insert(f[id[i]]);
		dfs2(u, p[u], u);
	}
	while (q--)
	{
		scanf("%d%d", &w, &r);
		int low = 0,high = 1e9,res = 1e9;
		while (low <= high)
		{
			int mid = (low + high) >> 1;
			if (OK(mid)) res = mid,high = mid - 1;
			else low = mid + 1;
		}
		printf("%d\n", res);
	}
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int t;
	scanf("%*d%d", &t);
	while (t--) mian();
	return 0;
}