#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

const int N = 2e5 + 10;

int cid, T;
int n, q;
int a[N], b[N];

i64 f[N], t1[N], t2[N]

std::vector <int> edge[N];

void solve() {
	std::cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		std::cin >> a[i] >> b[i];
		edge[i].clear();
	}
	for (int i = 1; i < n; ++i) {
		int u, v;
		std::cin >> u >> v;

		edge[u].push_back(v);
		edge[v].push_back(u);
	}

	for (int i = 1; i <= n; ++i) {

	}

	while (q--) {
		i64 w, r;
		std::cin >> w >> r;
		std::cout << "0 ";
	}
	std::cout << "\n";
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);

	std::cin >> cid >> T;
	while (T--) {
		solve();
	}

	return 0;
}