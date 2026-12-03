#include <bits/stdc++.h>

using namespace std;

using ll = long long;

ll a, b; 

ll gcd(ll a, ll b) {
	return b ? gcd(b, a % b) : a;
}
int main() {
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T -- ) {
		cin >> a >> b; if (a > b) swap(a, b); 
		if (a == b) {
			cout << a << '\n';
			continue ;
		}
		ll res = 2e18;
		for (int i = 1; i <= (b - a) / i; i ++ ) {
			if ((b - a) % i == 0) {
				ll x = i;
				ll y = (a % x == 0) ? a : (a / x + 1) * x;
				ll z = (b + y - a) / gcd(y, b - a) * y;
				res = min(res, z);
				x = (b - a) / i;
				y = (a % x == 0) ? a : (a / x + 1) * x;
				z = (b + y - a) / gcd(y, b - a) * y;
				res = min(res, z);
			}
		} cout << res << '\n';
	} return 0;
}