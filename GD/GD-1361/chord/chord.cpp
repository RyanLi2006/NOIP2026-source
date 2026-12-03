#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, ans, tmp;
long long cal(long long x, long long y) { return x / __gcd(x, y) * y; }
void sol() {
	cin >> a >> b;
	ans = cal(a, b);
	if (abs(a - b) == 1 || (c >= 16 && c <= 18)) {
		if (abs(a - b) == 1) cout << ans << '\n';
		else {
			tmp = abs(a - b);
			long long u = (a + tmp - 1) / tmp * tmp, v = (b + tmp - 1) / tmp * tmp;
			ans = min(ans, cal(u, v));
			cout << ans << '\n';
		}
		return;
	}
	tmp = abs(a - b);
	for (long long i = 1; i <= sqrt(tmp); i++) if (tmp % i == 0) {
		long long j = tmp / i;
		long long u = (a + i - 1) / i * i, v = (b + i - 1) / i * i;
		ans = min(ans, cal(u, v));
		u = (a + j - 1) / j * j;
		v = (b + j - 1) / j * j;
		ans = min(ans, cal(u, v));
	}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t--) sol();
	return 0;
}
