#include <bits/stdc++.h>
#define ll long long

using namespace std;

int c, T;
ll a, b, p, x;

int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a > b) swap (a, b);
		if (b % a == 0) {
			cout << b << '\n';
			continue;
		}
		x = b - a;
		if (x < a) {
			p = a / x - (a % x == 0);
			ll y = x * (p + 1ll), res = y - a;
//			cout << x << ' ' << p << ' ' << y << ' ' << res << '\n';
			cout << (p + 1ll) * (res + b) << '\n'; 
			continue;
		}
		ll mn = x;
		for (ll i = 1ll; i <= sqrt (x) + 1ll; ++i) 
			if (x % i == 0) {
				if (i >= a && mn >= i) mn = i;
				if (x / i >= a && mn >= x / i) mn = x / i;
			}
		ll y = mn - a;
		cout << b + y << '\n';
	}
	return 0;
}
//big#Surprise@26
