#include <iostream>
using namespace std;
#define int long long
void solve () {
	int a, b; cin >> a >> b;
	if (a == b) { cout << a << '\n'; return; }
	if (b < a) swap(a, b);
	int d = b - a; // a, b 的差
	int ans = 1e18;
	for (int i = 1; i * i <= d; i ++) {
		if (d % i != 0) continue;
		// 先算 gcd = i 的, 然后算 gcd = d / i 的
		int x = (a % i == 0 ? a / i : ((a / i) + 1)); x *= i; x -= a;
		ans = min(ans, (a + x) * (b + x) / i);
		int g = d / i;
		x = (a % g == 0 ? a / g : ((a / g) + 1)); x *= g; x -= a;
		ans = min(ans, (a + x) * (b + x) / g);
	} cout << ans << '\n';
}
signed main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	ios::sync_with_stdio(0), cin.tie(0);
	int c, tid; cin >> c >> tid;
	while (tid --) solve();
}
