#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int n, m;
void Solve() {
	cin >> n >> m;
	if (n == m) {
		cout << n << '\n';
		return;
	}
	if (n > m) swap(n, m);
	vector<int> vec;
	ll res = 1e18;
	int t = (m - n), l = 0;
	for (int i = 1; i * i <= t; ++i) {
		if (t % i != 0) continue;
		l = i;
		int p1 = (n + l - 1) / l;
		int p2 = (m + l - 1) / l;
		res = min(res, 1ll * p1 * p2 * l);
		l = t / i;
		p1 = (n + l - 1) / l;
		p2 = (m + l - 1) / l;
		res = min(res, 1ll * p1 * p2 * l);
	}
	cout << res << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	int problem_id, T;
	cin >> problem_id >> T;
	while (T--) Solve();
	return 0;
}
