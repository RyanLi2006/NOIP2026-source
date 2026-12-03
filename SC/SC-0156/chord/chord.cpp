#include<bits/stdc++.h>
#define file "chord"
using namespace std;
using ll = long long;
template<typename T> inline bool chkmax(T& a, const T& b) { return a < b ? a = b, 1 : 0; }
template<typename T> inline bool chkmin(T& a, const T& b) { return a > b ? a = b, 1 : 0; }
int32_t main() {
	freopen(file ".in", "r", stdin);
	freopen(file ".out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c, t; cin >> c >> t;
	while (t--) {
		ll a, b; cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << endl;
			continue;
		}
		ll t = a - b; ll ans = a * b / __gcd(a, b), ret = 0;
//		for (int i = 0; i <= a; ++i)
//			if (chkmin(ans, (a + i) * (b + i) / __gcd(a + i, b + i)))
//				ret = i;
//		cout << ans << ' ' << ret << endl;
//		continue;
		for (ll i = 1; i * i <= t; ++i) {
			if (t % i) continue;
			ll x = i - b;
			if (x > 0)
				ans = min(ans, (a * b + x * (a + b) + x * x) / __gcd(t, i));
			i = t / i; x = i - b;
			if (x > 0)
				ans = min(ans, (a * b + x * (a + b) + x * x) / __gcd(t, i));
			i = t / i;
		}
		ll i = a / t * t, x = i - b;
		if (x > 0)
			ans = min(ans, (a * b + x * (a + b) + x * x) / __gcd(t, i));
		cout << ans << '\n';
	}
	return 0;
}