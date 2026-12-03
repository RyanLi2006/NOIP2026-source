#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll INF = 1e18;

int main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ll c, t;
	cin >> c >> t;
	
	while (t --) {
		ll a, b;
		cin >> a >> b;
		
		if (a % b == 0) {
			cout << a << "\n";
		} else if (b % a == 0) {
			cout << b << "\n";
		} else {
			if (a > b) {
				swap(a, b);
			}
			
			ll cha = b - a;
			ll mn = INF;
			
			for (ll i = 1; i * i <= cha; i ++) {
				if (cha % i == 0) {
					ll c = i;
					
					ll na = ll((a + c - 1) / c) * c;
					ll nb = ll((b + c - 1) / c) * c;
					
					mn = min(mn, na / __gcd(na, nb) * nb);
					
					//
					
					c = cha / i;
					
					na = ll((a + c - 1) / c) * c;
					nb = ll((b + c - 1) / c) * c;
					
					mn = min(mn, na / __gcd(na, nb) * nb);
				}
			}
			
			cout << mn << "\n";
		}
	}
	
	return 0;
} 
