#include <iostream>
#include <cstdio>
#include <algorithm>

using namespace std;

typedef long long ll;

int c, T;

ll gcd (ll x, ll y) {
	if (!y) return x;
	return gcd(y, x % y);
}

ll check (ll a, ll b, ll d) {
	if (d == 1) return a / gcd(a, b) * b;
	ll mn = 0x3f3f3f3f3f3f3f3f;
	for (ll i = 1; i <= d / i; i ++ ) {
		if (d % i == 0) {
			ll nd = i, ndd = d / i;
			ll x = ((b * (-1)) % nd + nd) % nd;
			if (x >= 0) mn = min(mn, (a + x) / gcd(a + x, b + x) * (b + x));
			x = ((b * (-1)) % ndd + ndd) % ndd;
			if (x >= 0) mn = min(mn, (a + x) / gcd(a + x, b + x) * (b + x));
		}
	}
	return mn;
}

int main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> c >> T;
	while (T -- ) {
		ll a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {cout << a << '\n'; continue;}
		ll d = a - b;
		cout << check(a, b, d) << '\n';
	}
	return 0;
}
