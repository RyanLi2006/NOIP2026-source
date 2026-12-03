#include <bits/stdc++.h>
#include <cassert>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

int a, b;
ull ans;

inline void solve(int d) {
	int r = (a + d - 1) / d * d - a;
	ans = min(ans, (ull)(a + r) * (b + r) / d);
}

inline void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << "\n";
		return;
	}
	ans = (ull)a * b;
	int k = abs(a - b);
	for (int d = 1; d * d <= k; ++d) {
		if (k % d == 0) {
			solve(d);
			solve(k / d);
		}
	}
	cout << ans << "\n";
}

int main() {
	assert(freopen("chord.in", "r", stdin));
	assert(freopen("chord.out", "w", stdout));
	cin.tie(nullptr) -> sync_with_stdio(false);
	int o, T;
	cin >> o >> T;
	while (T--) {
		solve();
	}
	return 0;
}
