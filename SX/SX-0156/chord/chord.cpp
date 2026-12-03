#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		c = b - a;
		if (c == 0) {
			cout << a << endl;
			continue;
		}
		if (c <= a) {
			ll d = a / c;
			if (a % c != 0)
				d++;
			ll aa = c * d;
			ll bb = aa - a + b;
			ll g = __gcd(aa, bb);
			ll ans = aa / g * bb;
			cout << ans << endl;
		} else {
			ll d = 1e9+10;
			for (ll i = 1; i * i <= c; i++) {
				if (c % i == 0 && i >= a) {
					cout << i - a + b << endl;
					d = -1;
					break;
				} else if (c % i == 0 && c / i >= a)
					d = c / i;
			}
			if (d != -1)
				cout << d - a + b << endl;
		}
	}
	return 0;
}