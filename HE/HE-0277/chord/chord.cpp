#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll x, ll y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}

void solve() {
	ll a, b; cin >> a >> b;
	if (a < b) swap(a, b);
	ll d = a - b;
	if (a == b) {
		cout << a << "\n";
		return ;
	}
	if (b <= d) {
		ll res = a / gcd(a, b) * b;
		for (ll A = 1; A * A <= d; A ++) {
			if (d % A == 0) {
				if (A >= b) {
					ll GCD = gcd(A, d);
					ll val = A / GCD * (A + d);
					res = min(res, val);
				}
				ll nxt = d / A;
				if (nxt >= b) {
					ll GCD = gcd(d, nxt);
					ll val = nxt / GCD * (nxt + d);
					res = min(res, val);				
				}
			} 
		}
		cout << res << "\n";
	} else {
		ll val = b / d;
		if (b % d != 0) val ++;
		ll A = d * val;
		ll GCD = gcd(A, d);
		ll ans = A / GCD; ans = ans * (A + d);
		cout << ans << "\n";
	}
}

void solve2() {
	ll a, b; cin >> a >> b;
	ll res = a / gcd(a, b) * b;
	for (ll x = 1; x <= 100000; x ++) {
		ll A = a + x, B = b + x;
		ll GCD = gcd(A, B);
		ll val = A / GCD * B;
		res = min(res, val);
	}
	cout << res << "\n";
}

int main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	int c, t; cin >> c >> t;
	while (t --) solve();
	
	return 0;
}
