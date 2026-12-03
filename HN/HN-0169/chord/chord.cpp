#include <iostream>

using namespace std;
using ll = long long;

ll Gcd(ll a, ll b) {
	return (b == 0 ? a : Gcd(b, a % b));
}
ll Lcm(ll a, ll b) {
	return a / Gcd(a, b) * b;
}

int c, n;

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> n;
	for (int i = 1; i <= n; i++) {
		ll a, b;
		cin >> a >> b;
		if (b > a) swap(a, b);

		if (a == b) {
			cout << a << '\n';
		}
		else if (abs(a - b) == 1) {
			cout << Lcm(a, b) << '\n';
		}
		else {
			ll res = 1e18;
			for (ll x = 0; x <= a; x++) {
				ll v = Lcm(a + x, b + x);
				res = min(res, v);
				if (v == a + x) {
					break;
				}
			}
			cout << res << '\n';
		}
	}
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/