#include <bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define pii pair<int, int>
#define vi vector<int>
#define vpii vector<pair<int, int>>
#define pb push_back
#define m_p make_pair
#define fi first
#define se second
#define pcnt __builtin_popcountll
using namespace std;
const int inf = (sizeof(int) == 4 ? 0x3f3f3f3f : 0x3f3f3f3f3f3f3f3f);
vi v[200010];
int n, a[200010], b[200010], val[200010], dp[200010], f[200010], g[200010];
bool ok[200010];
void dfs1(int x, int fa)
{
	ok[x] = (x == 1);
	val[x] = dp[x] = 0;
	int mx = 0;
	for (auto i : v[x])
	{
		if (i == fa) continue;
		dfs1(i, x);
		ok[x] |= ok[i];
		val[x] = max(val[x], mx + val[i]);
		mx = max(mx, val[i]);
		dp[x] = max(dp[x], dp[i]);
	}
	val[x] = min(a[x] + val[x], b[x]);
	dp[x] = max(dp[x], val[x]);
	if (!ok[x]) f[x] = min(f[x], dp[x]);
	else g[fa] = min(g[fa], dp[x]);
}
int F[200010];
void dfs2(int x, int fa)
{
	int mx1 = 0, mx2 = 0;
	int m1 = 0, m2 = 0, m3 = 0;
	for (auto i : v[x])
	{
		if (i == fa) continue;
		if (dp[i] > mx1) mx2 = mx1, mx1 = dp[i];
		else if (dp[i] > mx2) mx2 = dp[i];
		if (val[i] > m1) m3 = m2, m2 = m1, m1 = val[i];
		else if (val[i] > m2) m3 = m2, m2 = val[i];
		else if (val[i] > m3) m3 = val[i];
	}
	for (auto i : v[x])
	{
		if (i == fa) continue;
		int p = (mx1 == dp[i] ? mx2 : mx1);
		int q = (m1 == val[i] ? m2 + m3 : (m2 == val[i] ? m1 + m3 : m1 + m2));
		q = min(a[x] + q, b[x]);
		F[i] = max(max(F[x], val[fa]), max(p, q));
		dfs2(i, x);
	}
	if (fa != 0)
	{
		if (ok[x]) f[fa] = min(f[fa], F[x]);
		else g[x] = min(g[x], F[x]);
	}
}
int tot, dfn[200010], ed[200010];
void dfs3(int x, int fa)
{
	dfn[x] = ++tot;
	for (auto i : v[x]) if (i != fa) dfs3(i, x);
	ed[x] = tot;
}
int c[200010];
bool vis[200010];
int rt, d[200010];
void dfs4(int x, int fa)
{
	d[x] = d[fa] + 1;
	if (d[x] > d[rt]) rt = x;
	for (auto i : v[x]) if (i != fa && vis[i]) dfs4(i, x);
}
vi V;
void dfs5(int x, int fa)
{
	d[x] = 0;
	for (auto i : v[x])
	{
		if (i == fa || !vis[i]) continue;
		dfs5(i, x);
		if (d[i] + 1 > d[x])
		{
			V.pb(d[x]);
			d[x] = d[i] + 1;
		}
		else V.pb(d[i] + 1);
	}
	if (fa == 0) V.pb(d[x]);
}
bool check(int w, int r, int k)
{
	for (int i = 0; i <= n; i++) c[i] = 0;
	for (int i = 1; i <= n; i++)
	{
		if (f[i] <= k) c[dfn[i]]++, c[ed[i] + 1]--;
		if (g[i] <= k) c[1]++, c[dfn[i]]--, c[ed[i] + 1]++;
	}
	for (int i = 1; i <= n; i++) c[i] += c[i - 1];
	vi vec;
	for (int i = 1; i <= n; i++)
	{
		vis[i] = (c[dfn[i]] == 0);
		if (vis[i]) vec.pb(i);
	}
	int m = vec.size();
	if (w < m - 1) return false;
	if (w + r >= 2 * (m - 1)) return true;
	rt = 0;
	dfs4(vec[0], 0);
	V.clear();
	dfs5(rt, 0);
	nth_element(V.begin(), V.begin() + r + 1, V.end(), greater<int>());
	for (int i = 0; i <= r; i++) w += V[i];
	return w >= 2 * (m - 1);
}
signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int id, T;
	cin >> id >> T;
	while (T--)
	{
		int q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) v[i].clear();
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
		for (int i = 1; i < n; i++)
		{
			int x, y;
			cin >> x >> y;
			v[x].pb(y), v[y].pb(x);
		}
		for (int i = 0; i <= n; i++) f[i] = g[i] = inf;
		for (int i = 1; i <= n; i++)
		{
			dfs1(i, 0);
			F[i] = 0;
			dfs2(i, 0);
		}
		f[1] = g[0];
		tot = 0;
		dfs3(1, 0);
		while (q--)
		{
			int w, r;
			cin >> w >> r;
			int L = 0, R = f[1] - 1, ans = f[1];
			while (L <= R)
			{
				int mid = L + R >> 1;
				if (check(w, r, mid)) ans = mid, R = mid - 1;
				else L = mid + 1;
			}
			cout << ans << " ";
		}
		cout << '\n';
	}
	return 0;
}