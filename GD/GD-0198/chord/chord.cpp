#include <bits/stdc++.h> 

#define FstIO ios::sync_with_stdio(0), cin.tie(0) 
#define pii pair <ll, ll> 
#define fi first 
#define se second 
#define pb push_back 

using namespace std; 
using ll = long long; 
using ld = long double; 
using ull = unsigned long long; 

const ll N = 1e5 + 7, M = 200; 
const ld eps = 1e-6; 
const ll mod = 998244353, inf = 1e18; 

using i64 = __int128; 

ll c, t; 
ll a, b; 
i64 lcm(ll x, ll y) {
	i64 o = (i64)x * y; 	
	o /= __gcd(x, y); 
	return o; 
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

0 4
1 1
1000 1
4 13
999 1000

0 1
900000001 999999991
99999899

10999998900
*/

signed main() {
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
	
	FstIO; 
	
	cin >> c >> t; 
	for (ll _ = 1; _ <= t; ++ _ ) {
		cin >> a >> b; 
		if (a > b) swap(a, b); 
		if (a == b) {
			cout << a << '\n'; 
			continue; 
		}
		
		ll n = b - a; 
		vector <ll> fac; 
		for (ll i = 1; i * i <= n; ++ i ) {
			if (n % i == 0) {
				fac.pb(i); 
				if (i * i != n) 
					fac.pb(n / i); 
			}
		}
		ll ans = a * b / __gcd(a, b); 
		for (auto d : fac) {
			ll x = d - (a % d); 
			i64 res = (i64)(a + x) * (b + x) / __gcd(a + x, b + x); 
			if (ans > res) ans = res; 
		}
		cout << ans << '\n'; 
		
//		cout << a + 99999899 << ' ' << b + 99999899 << '\n'; 
		/*
		cout << __gcd(a, b); return 0; 
		i64 res = lcm(a, b); 
		for (ll x = 0; x <= 100000000; ++ x ) {
			i64 p = lcm(a + x, b + x); 
			if (p == 10999998900)
				cout << x << '\n'; 
//			if (res > lcm())
//			res = min(res, ); 
		}
		ll ans = res; 
		cout << ans << '\n'; continue; 
		*/
		/*
		vector <ll> fac; 
		ll n = b - a; 
		for (ll i = 2; i * i <= n; ++ i ) {
			if (n % i == 0) {
				fac.pb(i); 
				if (i * i != n) 
					fac.pb(n / i); 
			}
		}
		fac.pb(1); fac.pb(n); 
		ll ans = lcm(a, b); 
		for (auto k : fac) {
//			cout << k << ' '; 
			if (k == 0) continue; 
			ll x = n / k - a; 
			if (x < 0) continue; 
			i64 res = lcm(a + x, b + x); 
			if (res < ans) 
				ans = res; 
			cout << x << ' ' << ans << '\n'; 
			cout << a + x << ' ' << b + x << '\n'; 
			cout << __gcd(a + x, b + x) << '\n'; 
		}
		cout << ans << '\n'; 
		*/
	}
	
	return 0; 
} 
