#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	
	int C, T; cin >> C >> T;
	while (T--) {
		ll a, b; cin >> a >> b;
		if (a < b) swap(a, b);
		ll ans = LLONG_MAX, k = a - b;
		
		if (a == b) ans = a;
		else if (k == 1) ans = a * b;
		else if (k <= 10000) { // O(k logV)
			for (ll l = 0; l <= a - b; l++)
				ans = min(ans, (a + l) / __gcd(a + l, b + l) * (b + l));
		}
		else {
			for (ll l = 1; l * l <= k; l++) { // O(sqrt(n))
				if (k % l) continue;
				
				if (l >= b) ans = min(ans, (l + k));
				if (k / l >= b) ans = min(ans, ((k / l) + k));
			}
			
			for (ll l = k; l <= a; l += k)  // O(a / k) < 10000
				if (l >= b)
					ans = min(ans, (l + k) / k * l);
		}
//		cout << "a - b = " << a - b << '\n';
		cout << ans << '\n';
	}
	return 0;	
}
