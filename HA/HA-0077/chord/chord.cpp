#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// 9.45 all pretest passed
ll Gcd(ll a, ll b) {
	if (a) return Gcd(b % a, a);
	return b;
}

void solve() {
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (b % a == 0) {
		cout << a / Gcd(a, b) * b << "\n";
		return;
	}
	if (b - a == 1) {
		cout << a * b << "\n";
		return;
	}
	/*
	900000001
	999999991
	*/
	ll d = b - a;
	ll ans = a / Gcd(a, b) * b;

	if (d < a) {
		for (ll i = 1; i * i <= d; i++) {
			if (d % i) continue;
			ll p = i;
			ll k = (a + p - 1) / p;
//			cout << k << "!\n";
			ll x = k * p - a;
			if (x < 0) continue;
			ll del = (a + x) / Gcd(a + x, b + x) * (b + x);
			ans = min(ans, del);
			
			p = d / i;
			
			k = (a + p - 1) / p;
//			cout << k << "!\n";
			x = k * p - a;
			if (x < 0) continue;
			del = (a + x) / Gcd(a + x, b + x) * (b + x);
			ans = min(ans, del);
		}
//		cout << k << "!\n";
		cout << ans << "\n";
		return;
	}

	for (ll i = 1; i * i <= d; i++) {
		if (d % i) continue;
		ll k = d / i;
		ll x = k - a;
		if (x < 0) continue;
		ll del = (a + x) / Gcd(a + x, b + x) * (b + x);


		ans = min(del, ans);
		x = i - a;
		if (x < 0) continue;
		del = (a + x) / Gcd(a + x, b + x) * (b + x);
		ans = min(del, ans);
	}

	cout << ans << "\n";

}

int main() {

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();


	return 0;
}

