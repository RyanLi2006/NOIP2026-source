#include <bits/stdc++.h>
using namespace std;

using ll = long long;

constexpr int N = 505;

int cid, t, n, q;
array<int, N> a, b;
array<vector<int>, N> G;

array<ll, N> val;
ll maxn;
array<array<ll, N>, N> vv;

inline void dfs(int u, int fa)
{
	ll mn = 0, sm = 0;
	for (auto &j : G[u])
	{
		if (j == fa) continue;
		dfs(j, u);
		// val[j]
		if (val[j] > mn) sm = mn, mn = val[j];
		else if (val[j] > sm) sm = val[j];
	}
	ll rs = a[u] + mn + sm;
	rs = min(rs, 1ll * b[u]);
	val[u] = rs;
	maxn = max(maxn, val[u]);
}

array<ll, N> subt;
int pos = -1;

inline void dfs3(int u, int fa)
{
	maxn = (ll)-1e18;
	dfs(u, 0);
	subt[pos] = min(subt[pos], maxn);
	for (auto &j : G[u])
	{
		if (j != fa) dfs3(j, u);
	}
}

inline void dfs2(int u, int fa)
{
	if (fa != 0)
	{
		pos = u;
		if (vv[fa][u] != -1)
		{
			subt[u] = vv[fa][u];
		}
		else
		{
			G[u].erase(find(G[u].begin(), G[u].end(), fa));
			dfs3(u, fa);
			G[u].emplace_back(fa);	
			vv[fa][u] = subt[u];
		}
	}
	for (auto &j : G[u])
	{
		if (j != fa) dfs2(j, u);
	}
}

int cnt = 0;
array<int, N> top, maxd, son;

ll ms;

inline void dfs4(int u, int fa)
{
	if (subt[u] <= ms)
	{
		maxd[u] = -1;
		return;
	}
	cnt++;
	maxd[u] = 0;
	for (auto &j : G[u])
	{
		if (j == fa) continue;
		dfs4(j, u);
		if (subt[j] <= ms) continue;
		maxd[u] = max(maxd[u], maxd[j] + 1);
		if (maxd[j] > maxd[son[u]] || son[u] == 0) son[u] = j;
	}
}

int w, r;

vector<int> vs;

inline void dfs5(int u, int fa, int tp)
{
	if (subt[u] <= ms) return;
	top[u] = tp;
	if (son[u]) dfs5(son[u], u, tp);
	if (u == tp) vs.emplace_back(maxd[u] + (fa != 0));
	for (auto &j : G[u])
	{
		if (j == fa || j == son[u]) continue;
		dfs5(j, u, j);
	}
}

inline bool chk(ll val)
{
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= n; j++) subt[j] = (ll)1e18, maxd[j] = -1, son[j] = 0;
		dfs2(i, 0);
		if (subt[i] <= val) return true;
		cnt = 0;
		dfs4(i, 0);
		int res = 2 * (cnt - 1);
		// r+1
		vs.clear();
		dfs5(i, 0, i);
		sort(vs.begin(), vs.end(), greater<int>());
		for (int x = 0; x < vs.size() && x <= r; x++) 
		{
			res -= vs[x];
		}
		if (res <= w) return true;
	}
	return false;
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> cid >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) G[i].clear();
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= n; j++) vv[i][j] = -1;
		}
		for (int i = 1; i < n; i++)
		{
			int u, v;
			cin >> u >> v;
			G[u].emplace_back(v), G[v].emplace_back(u);
		}
		while (q--)
		{
			cin >> w >> r;
			ll l = 0, r = (ll)3e9, ans = -1;
			while (l <= r)
			{
				ll mid = l + r >> 1;
				ms = mid;
				if (chk(mid)) ans = mid, r = mid - 1;
				else l = mid + 1;
			}
			cout << ans << " ";
		}
		cout << "\n";
	}
	return 0;
}
