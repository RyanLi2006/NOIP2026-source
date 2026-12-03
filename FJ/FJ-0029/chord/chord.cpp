#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x, int y) {
	if (x % y == 0) return y;
	return gcd(y, x % y);
}
void solve() {
	int a, b; cin >> a >> b;
	if (a == b) return cout << a << '\n', void();
	if (a > b) swap(a, b);
	int x = b - a, ans = a * b / gcd(a, b);
	for (int i = 1; i * i <= x; i++) {
		if (!(x % i)) {
			int k = i;
			int s = a / k;
			if (a % k) s++;
			ans = min(ans, (a + s) * (b + s) / gcd(a + s, b + s));
			k = x / i;
			s = a / k;
			if (a % k) s++;
			int xx = k * s - a;
			ans = min(ans, (a + xx) * (b + xx) / gcd(a + xx, b + xx));
		}
	}
	cout << ans << '\n';
}
signed main() {
//	system("fc chord.out chord6.ans");
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int tid, T; cin >> tid >> T; while (T--) solve();
}
