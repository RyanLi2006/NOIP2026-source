#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 0x3f3f3f3f3f3f3f3fLL;
int tid;


void solve() {
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	int t = b - a;
	vector<int> divs;
	for (int d = 1; d * d <= t; d++) {
		if (t % d == 0) {
			divs.push_back(d);
			if (d * d != t) divs.push_back(t / d);
		}
	}
	int ans = INF;
	for (int d : divs) {
		int m = b % d;
		int x = m == 0 ? 0 : d - m;
		ans = min(ans, (a + x) * (b + x) / d);
	}
	cout << ans << '\n';
}


signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T = 1;
	cin >> tid >> T;
	while (T--) {
		solve();
	}
	return 0;
}

