#include <bits/stdc++.h>
#define int long long
using namespace std;
int C, T;

inline int doit(int x, int t) {
	if (x % t == 0) return x;
	return x / t * t + t;
}

inline void solve() {
	int a, b;
	cin >> a >> b;
	if (a == b) return cout << a << '\n', void();
	int ans = a * b / __gcd(a, b);
	int t = abs(a - b);
	for (int i = 1; i * i <= t; i++) {
		if (t % i != 0) continue;
		int ra = doit(a, i), rb = doit(b, i);
		ans = min(ans, ra / i * rb);
		
		ra = doit(a, t / i), rb = doit(b, t / i);
		ans = min(ans, ra / (t / i) * rb);
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
