#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int, int>
#define fi first
#define se second
const int N = 2e5 + 10;
int cid, n, q, a[N], b[N], ans[N << 1];
vector<int> gph[N];
void solveq()
{
	int w, r;
	cin >> w >> r;
	cout << ans[min(w, 2 * n)] << ' ';
}
void solve()
{
	for (int i = 1; i <= n; ++i) gph[i].clear();
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
	for (int i = 1, u, v; i < n; ++i)
	{
		cin >> u >> v;
		gph[u].push_back(v), gph[v].push_back(u);
	}
	int stt = 0;
	for (int i = 1; i <= n; ++i) if (a[i] > a[stt]) stt = i;
	for (int i = 1; i <= n; ++i) ans[0] += a[i];
	ans[0] -= stt;
	for (int i = 1; i <= 2 * n; ++i)
	{
		int mx = 0;
		for (int v: gph[stt]) if (a[v] > a[mx]) mx = v;
		ans[i] = ans[i - 1] - a[mx];
		stt = mx;
	}
	while (q--) solveq();
	cout << '\n';
}

signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int T;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}
