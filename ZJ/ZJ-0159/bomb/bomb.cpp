#include <bits/stdc++.h>

int _c;

namespace Qwarth {

using i64 = long long;

const int N = 200007;

int n, q;
i64 ans;
i64 a[N], b[N], x[N], c[N];
int pos[N], m;
std::vector< int > ve[N];

void dfs2(int tot) {
	if (!tot) {
		i64 res = 0;
//		std::cout << "? ";
		for (int i = 1; i <= n; ++i) {
			res = std::max(res, x[i]);
//			std::cout << x[i] << " \n"[i == n];
		}
		ans = std::min(ans, res);
		return;
	}
	for (int i = 1; i <= m; ++i) {
		int u = pos[i];
		if (c[u]) {
			continue;
		}
		int cnt = 0;
		i64 x1 = 0, x2 = 0;
		for (int v : ve[u]) {
			if (c[v]) {
				if (x[v] > x1) {
					x2 = x1;
					x1 = x[v];
				} else if (x[v] > x2) {
					x2 = x[v];
				}
			} else {
				++cnt;
			}
		}
		if (cnt > 1) {
			continue;
		}
		++c[u];
		x[u] = std::min(a[u] + x1 + x2, b[u]);
		dfs2(tot - 1);
		--c[u];
	}
}

void calc() {
	m = 0;
//	std::cout << "! ";
	for (int i = 1; i <= n; ++i) {
		x[i] = 0;
		if (!c[i]) {
			pos[++m] = i;
//			std::cout << i << ' ';
		}
	}
//	std::cout << '\n';
	dfs2(m);
}

void dfs(int u, int w, int r, int tot) {
//	std::cout << u << ' ' << w << ' ' << r << ' ' << tot << '\n';
	if (!c[u] && !--tot) {
		ans = 0;
		return;
	}
	++c[u];
	if (!w && !r) {
		calc();
		--c[u];
		return;
 }
	if (w) {
		for (int v : ve[u]) {
			dfs(v, w - 1, r, tot);
		}
	}
	if (r) {
		for (int i = 1; i <= n; ++i) {
			if (c[i] && i != u) {
				dfs(i, w, r - 1, tot);
			}
		}
	}
	--c[u];
}

void main() {
	std::cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i] >> b[i];
		ve[i].clear();
	}
	for (int i = 1; i < n; ++i) {
		int u, v;
		std::cin >> u >> v;
		ve[u].push_back(v);
		ve[v].push_back(u);
	}
	while (q--) {
		int w, r;
		std::cin >> w >> r;
		w = std::min(w, 60), r = std::min(r, 60);
		ans = 1e18;
		for (int i = 1; i <= n && ans; ++i) {
			dfs(i, w, r, n);
		}
//		for (int i = 1; i <= n; ++i) {
//			std::cout << c[i] << " \n"[i == n];
//		}
		std::cout << ans << " \n"[!q];
	}
}
}  // namespace Qwarth

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int _T = 1;
	std::cin >> _c >> _T;
	while (_T--) {
		Qwarth::main();
	}
	return 0;
}
