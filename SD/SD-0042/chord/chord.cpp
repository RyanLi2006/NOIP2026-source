#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int C, T;
ll a, b;

ll gcd(ll a, ll b) {
	return !b ? a : gcd(b, a % b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);

	cin >> C >> T;
	while (T--) {
		cin >> a >> b;
		
		if (a < b) swap(a, b);
		
		if (a == b) cout << a << "\n";
		else {
			ll c = a - b, res = a / gcd(a, b) * b;
			for (ll i = 1; i <= c / i; ++i) {
				if (c % i == 0) {
//					cout << i << "\n";
					ll cc = i - b % i; if (cc == i) cc = 0;
					res = min(res, 1ll * (a + cc) / i * (b + cc));

					ll t = c / i;
					cc = t - b % t; if (cc == t) cc = 0;
					res = min(res, 1ll * (a + cc) / t * (b + cc));
				}
			}
			
			cout << res << "\n";
		}
	}

	return 0;
} 
