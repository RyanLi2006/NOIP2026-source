#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned ll;

#define int ll

const int N = 505, mod = 1e9 + 7;
int c, t, n, p, ip, a[N], b[N], ans, g[N], h[N], pw[N], ipw[N], f[N][N];
bool vis[N];
set<vector<int>> s;

void dfs(vector<int> &v) {
	if (s.find(v) != s.end()) return;
	s.insert(v);
	for (int l = 1; l <= n; ++l)
		for (int r = l; r <= n; ++r)
			for (int x = l; x <= r; ++x) {
				vector<int> nv = v;
				for (int j = l; j <= r; ++j)
					nv[j] = x;
				dfs(nv);
			}
}

signed main() {
//	freopen("bird2.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		vector<int> v;
		pw[0] = ipw[0] = 1;
		v.push_back(0);
		bool flag = 1;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
			if (a[i] != i) flag = 0;
			v.push_back(a[i]);
			pw[i] = pw[i - 1] * p % mod;
		}
		if (n > 6 && flag) {
			for (int i = 1; i <= n; ++i)
				f[0][i] = 1;
			for (int i = 1; i <= n; ++i) {
				for (int j = 1; j <= n; ++j)
					f[i][j] = (f[i][j - 1] + f[i - 1][j] * pw[j]) % mod;
			}
			cout << f[n][n] << '\n';
			continue;
		}
		ans = 0;
		dfs(v);
		for (auto it : s) {
			int res = 1;
			for (int x : it)
				res = res * pw[x] % mod;
			ans = (ans + res) % mod;
		}
		cout << ans << '\n';
		s.clear();
	}
	return 0;
}
/*
0 1
2 1
1 2

0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
5 352823023
2 1 1 4 3

*/
