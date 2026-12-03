#include <bits/stdc++.h>

using namespace std;
constexpr int mod = 1e9 + 7;
struct opt {
	int l, r, x;
	bool operator<(const opt& o) const {
		if (l != o.l) return l < o.l;
		if (r != o.r) return r < o.r;
		return x < o.x;
	}
};

void solve() {
	int n, p;
	cin >> n >> p;
	vector<int> a(n);
	for (int i = 0; i < n; i++) cin >> a[i];
	vector<opt> opts;
	for (int i = 1; i <= n; i++) {
		for (int j = i; j <= n; j++) {
			for (int x = i; x <= j; x++) {
				opts.push_back({i, j, x});
			}
		}
	}
	sort(opts.begin(), opts.end());
	set<vector<int>> s;
	s.insert(a);
	do {
		vector<int> tmp = a;
		for (const auto& i : opts) {
			for (int j = i.l; j <= i.r; j++) {
				tmp[j - 1] = i.x;
			}
			s.insert(tmp);
		}
	} while (next_permutation(opts.begin(), opts.end()));
	vector<int> ps(n * n + 3);
	ps[0] = 1;
	for (int i = 1; i < (int)ps.size(); i++) {
		ps[i] = (long long) ps[i - 1] * p % mod;
	}
	int ans = 0;
	for (auto& v : s) {
		int sum = 0;
		for (int i : v) sum += i;
		(ans += ps[sum]) %= mod;
	}
	cout << ans << '\n';
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	int c, t;
	cin >> c >> t; 
	while (t--) solve();
	return 0;
}
