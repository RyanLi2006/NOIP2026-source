#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int C, T;
	cin >> C >> T;
	
	while (T--) {
		ll a, b;
		cin >> a >> b;
		// a < b
		if (a > b) {
			swap(a, b);
		}

		if (a == 1LL) {
			cout << b << endl;
			continue;
		}
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (__gcd(a, b) == a) {
			cout << b << endl;
			continue;
		}
		
		if (16 <= C && C <= 18) {
			ll x;
			if (a % (b - a) == 0) {
				x = 0;
			} else {
				x = (b - a) - (a % (b - a));
			}
			cout << (a + x) / __gcd(a + x, b + x) * (b + x) << endl;
			continue;
		}
		
		ll t = b - a;
		ll maxGcd = 0;
		ll best = LLONG_MAX;
		for (int i = 0; i < t; i++) {
			ll na, nb;
			na = a + i, nb = b + i;
			ll gcdNow = __gcd(na, nb);
			if (gcdNow > maxGcd) {
				maxGcd = gcdNow;
				best = min(best, na / maxGcd * nb);
			}
		}
		cout << best << endl;
	}
	
	return 0;
}
