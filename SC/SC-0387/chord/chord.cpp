#include <bits/stdc++.h>

using namespace std;
using ll = long long;

bool isprime(int n) {
	if (n <= 2) return true;
	
	for (int i = 2; i * i <= n; i++)
		if (n % i == 0) return false;
	
	return true;
}
ll mygcd(ll a, ll b) {
	if (a < b) swap(a, b);
	ll r = a % b;
	if (r == 0) return a / b;
	return mygcd(r, b);
}


int main() {
	freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	
	int c, t;
	
	cin >> c >> t;
	

	while (t--) {
		ll a, b;
		cin >> a >> b;
		
		if (a % b == 0 || b % a == 0) {
			cout << max(a, b) << '\n';
			continue;
		}
		
		if (a < b) swap(a, b);
		ll d = a - b;
		
		if (a % d == 0 && b % d == 0) {
			cout << (a * (b / d)) << '\n';
			continue;
		}
		
		if (d == 1) {
			cout << (a * b) << '\n';
			continue;
		} else if (isprime(d)) {
			if (d < a && b < d) {
				cout << (a + (d - b)) << '\n';
				continue;
			}
		} else {
			ll g;
			for (int i = 2; i * i <= d; i++) {
				g = mygcd(i, d);
				if (g != 1) break;
			}
			
			if (g > b) {
				cout << (a + (g - b)) << '\n';
				continue;
			} else {
				cout << (a + (d - b)) << '\n';
				continue;
			}
			
		}
		
	}
	return 0;
}