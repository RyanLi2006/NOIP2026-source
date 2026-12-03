#include <bits/stdc++.h>
#define debug(x) cout<<#x<<" = "<<x<<'\n' ;
using namespace std ;

using ll = long long ;
ll a, b ; 
ll gcd(ll x, ll y) {
	return __gcd(x, y) ; 
}
ll lcm(ll x, ll y) {
	return (x / gcd(x, y) * y) ; 
}
void solve () {
	cin >> a >> b ; ll ans = 2e18; 

	for (int i = 0; i <= 1e6; ++i) {
		ll cur = lcm(a+i, b+i) ; 
		ans = min(ans, cur) ; 
	}
	cout << ans << '\n'; 
}

int main() {
	freopen("chord.in", "r", stdin) ; 
	freopen("chord.out", "w", stdout) ;
	int T, c; 
	cin >> c >> T; 
	while (T --) {
		if (16 <= c && c <= 18) {
			cin >> a >> b ; 
			if (a > b) swap(a, b) ; 
			cout << (b - a) * 2 << '\n' ; 
		} else {
			solve () ; 
		}
		
	}

	return 0 ;
}

