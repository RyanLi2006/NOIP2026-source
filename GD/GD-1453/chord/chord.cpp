#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6 + 10;
const int lm = 1e5 + 1;
ll c, t, a, b, mn = 4e18, xx;
ll gcd (ll x, ll y) {return y == 0 ? x : gcd (y, x % y);}
ll lcm (ll x, ll y) {return x * y / gcd (x, y);}
void check (ll k) {
	ll am = a % k, bm = b % k;
	ll x = k - am;
//	cout << am << ' ' << lcm (a + x, b + x) << '\n'; 	
	mn = min (mn, lcm (a + x, b + x));		
}
void brute (ll d) {
	for (int x = 1; x < lm; ++ x) mn = min (mn, lcm (a + x, b + x));
	for (int x = d, j = 0; j < lm && x >= 0; -- x, ++ j) mn = min (mn, lcm (a + x, b + x));
} 
int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> c >> t;
	while (t --) {
		cin >> a >> b;
		if (a > b) swap (a, b);
		ll d = b - a;
		mn = lcm (a, b); 
		brute (d);
		for (int i = 1; i * i <= d; ++ i) {
			if (d % i == 0) {
				check (i);
				check (d / i);
			}
		}
		cout << mn << '\n';
	}
	return 0;
}
