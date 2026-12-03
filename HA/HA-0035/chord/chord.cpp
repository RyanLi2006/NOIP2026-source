#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int _c, T;
ll a, b, c, ans;
ll gcd(ll a, ll b) {
	return (b == 0 ? a : gcd(b, a % b));
}
void calc(ll k) {
	ll _b = (b + k - 1) / k * k, x = _b - b;
	ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
	return;
}
void work() {
	cin >> a >> b; ans = LONG_LONG_MAX;
	if (a < b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	c = a - b;
	for (ll x = 1; x * x <= c; x++) {
		if (c % x == 0) calc(x), calc(c / x);
	}
	cout << ans << '\n';
	return;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	cin >> _c >> T;
	while (T--) work();
	return 0;
}
