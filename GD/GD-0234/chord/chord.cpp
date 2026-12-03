#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr LL inf = 0x3f3f3f3f3f3f3f3f;
int t;
int a, b;
inline LL calc(int x) {
	int p = x - a % x, q = x - b % x;
	if (p == x) p = 0;
	if (q == x) q = 0;
	p = max(p, q);
	return ((LL)a + p) * (b + p) / x;
}
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	int d = b - a;
	LL ans = inf;
	for (int i = 1; i * i <= d; i++)
		if (d % i == 0) {
			ans = min(ans, calc(i));
			if (i * i != d) ans = min(ans, calc(d / i));
		}
	cout << ans << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> t, cin >> t;
	while (t--) solve();
	return 0;
}
