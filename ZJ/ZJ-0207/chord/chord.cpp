#include <iostream>
#define NAME "chord"

using namespace std;
typedef long long ll;

void mian();

int main() {
	freopen(NAME ".in", "r", stdin);
	freopen(NAME ".out", "w", stdout);

	int c, t;
	cin >> c >> t;
	while (t--) mian();

	fclose(stdin);
	fclose(stdout);

	return 0;
}

int gcd(ll x, ll y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}

void mian() {
	ll a, b;
	cin >> a >> b;
	
	ll ans = a * (b / gcd(a, b));
	if (a > b) swap(a, b);
	b -= a;
	for (ll i = 1; i * i <= b; i++) {
		ll t = b / i;
		t = (a + t - 1) / t * t;
		if (b % i == 0) {
			ans = min(ans, (b + t) * (t / gcd(b + t, t)));
		}
	}
	cout << ans << "\n";
}
