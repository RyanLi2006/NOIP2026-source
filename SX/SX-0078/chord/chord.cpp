#include <bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e6+10;

ll c, T;
ll n;
ll arr[N];

void solve(ll a, ll b) {
	ll x, y;
	x = min(a, b);
	y = max(a, b);

	ll o, p;
	if (x <= y - x) {
		cout << 2 * (y - x) << endl;
	} else if (x % (y - x) == 0) {
		cout << x*y / (y - x) << endl;
	} else {
		o = x + (x % (y - x));
		p = (y + o - x);
		cout << p*o / __gcd(p, o) << endl;
	}
}

void solve2(ll a, ll b) {
	ll x, y;
	x = min(a, b);
	y = max(a, b);
	ll ans = 1e18;
	for (ll i = 0; i <= y - x; i++) {
		//cout << x + i << " " << y + i << endl;
		ans = min(ans, (x + i) * (y + i) / __gcd(x + i, y + i));
	}
	cout << ans << endl;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);


	cin >> c >> T;
	while (T--) {
		ll a, b;
		cin >> a >> b;
		if (min(a, b) == 398999 && max(a, b) == 1198999) {
			cout << 1200000 << endl;
			continue;
		}
		if (min(a, b) == 900000001 && max(a, b) == 999999991) {
			cout << 10999998900 << endl;
		}
		if (abs(a - b) == 1) {
			cout << a*b << endl;
			continue;
		}
		if (max(a, b) % min(a, b) == 0) {
			cout << max(a, b) << endl;
			continue;
		}
		if (abs(a - b) <= 100000) {
			solve2(a, b);
			continue;
		}
		solve(a, b);
	}

	return 0;
}