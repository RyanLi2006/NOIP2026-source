#include <bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int x, int y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}

int lcm(int x, int y) {
	return x * y / gcd(x, y);
}

void solve() {
	int a, b; cin >> a >> b;
	if (a == b) return cout << a << '\n', void();
	if (a < b) swap(a, b);
	int ans = lcm(a, b);
	for (int g = 1; g * g <= a - b; g ++) {
		if ((a - b) % g != 0) continue;
		int k = (b + g - 1) / g;
		ans = min(ans, lcm(k * g - b + a, k * g));
		int m = (a - b) / g;
		k = (b + m - 1) / m;
		ans = min(ans, lcm(k * m - b + a, k * m));
	}
	cout << ans << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie() -> sync_with_stdio(0);
	int C, T; cin >> C >> T;
	while (T --) solve(); 
}
