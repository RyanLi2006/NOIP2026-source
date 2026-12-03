#include <bits/stdc++.h>

using namespace std;

const int mod = 1e9 + 7;

int qpow(int a, int k) {
	int res = 1;
	for (; k; k >>= 1) {
		if (k & 1) {
			res = 1ll * res * a % mod;
		}
		a = 1ll * a * a % mod;
	}
	return res;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	// freopen("bird.err", "w", stderr);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t, n, p;
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		vector<int> a(n);
		for (int i = 0; i < n; i++) {
			cin >> a[i];
			a[i]--;
		}
		set<vector<int>> vis;
		int ans = 0;
		auto dfs = [&](auto&& self, const vector<int>& b) -> void {
			if (!vis.insert(b).second) {
				return ;
			}
			vector<bool> used(n);
			for (int i = 0; i < n; i++) {
				if (b[i] != a[i]) {
					used[i] = used[b[i]] = true;
				}
			}
			for (int i = 0; i < n; i++) {
				for (int j = i + 1; j < n; j++) {
					if (used[i] && used[j]) {
						assert(!(b[j] <= i && j <= b[i]));
					}
				}
			}
			// for (int i = 0; i < n; i++) {
			// 	cerr << b[i] + 1 << ' '; 
			// }
			// cerr << '\n';
			ans = (ans + qpow(p, accumulate(b.begin(), b.end(), 0) + n)) % mod;
			for (int l = 0; l < n; l++) {
				for (int r = l; r < n; r++) {
					auto tmp = b;
					fill(tmp.begin() + l, tmp.begin() + r + 1, l);
					self(self, tmp);
					fill(tmp.begin() + l, tmp.begin() + r + 1, r);
					self(self, tmp);
				}
			}
		};
		dfs(dfs, a);
		cout << ans << '\n';
	}
	return 0;
}