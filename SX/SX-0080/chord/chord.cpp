#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) {
			ll p = b;
			b = a, a = p;
		}
		if (b - a == 1) {
			cout << a*b << '\n';
			continue;
		}
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (b - a >= a ) {
			for (ll i = 0;; ++i) {
				if ((i + b) % (a + i) == 0) {
					cout << ( b + i ) << '\n';
					break;
				}
			}
		} else {
			ll x = b - a;
			for (ll i = 0;; ++i) {
				if ((a + i) % x == 0) {
					cout << (a + i)*(b + i) / x << '\n';
					break;
				}
			}
		}
	}
	return 0;
}
