#include<bits/stdc++.h>
#define ll long long
using namespace std; 
ll c, t;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		ll a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		ll x = __gcd(a, b);
		if (abs(a / x - b / x) == 1) {
			cout << a / x * b << endl;
			continue;
		}
		for (ll i = 0; i <= 1e10; i++) {
			ll x = __gcd(a + i, b + i);
			if (a + i == x || b + i == x) {
				cout << 1ll * (a + i) / x * (b + i) << endl;
				break;
			}
		}
	}
	return 0;
}
