#include <iostream>
using namespace std;

typedef long long ll;

ll gcd(ll a, ll b) {
	return (b == 0? a : gcd(b, a % b));
}

bool is_prime(ll x) {
	if (x <= 1) return false;
	for (ll i = 2; i * i <= x; i++)
		if (x % i == 0) return false;
	return true;
}

void solve(ll a, ll b) {
	if (a < b) swap(a, b);
	if (a == b) {
		printf("%lld\n", a);
	}
	else if (a - b == 1) {
		printf("%lld\n", a * b);
	}
	else if (a - b >= 1e7 && is_prime(a - b)) {
		printf("%lld\n", (a - b) * 2);
	}
	else {
		ll ans;
		ans = a * b / gcd(a, b);
		for (ll x = 1; x <= min(a - b, ans); x++) {
			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
		}

		printf("%lld\n", ans);
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);

	int c, t;

	cin >> c >> t;
	while (t--) {
		ll a, b;
		cin >> a >> b;

		solve(a, b);
	}
	return 0;
}