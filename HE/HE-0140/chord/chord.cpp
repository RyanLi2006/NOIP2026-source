#include <bits/stdc++.h>
using std :: cin; using std :: cout;
using std :: min; using std :: max;

#define LL long long

LL c, t, a, b;

inline bool check(LL x) {
	for (LL i = 2; i * i <= x; ++ i) {
		if (x % i == 0) return false;
	}
	return true;
}

int main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	std :: ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while (t --) {
		
		cin >> a >> b;
//		cout << "a : " << a << "b : " << b << '\n';
		if (a > b) std :: swap(a, b);
		if (b % a == 0LL) {
			cout << b << '\n';
		} else {
			
			LL lim = b - a;
			if (lim == 1) {
				cout << 1LL * a * b << '\n';
			} else {
				
				if (lim <= 3e6) {
					
					LL ans = 1e18;
					for (LL j = 0; j <= lim; ++ j) {
						LL tmp = 1LL * (a + j) / (std :: __gcd(1LL * (a + j), 1LL * (b + j))) * (b + j);
						ans = min(ans, tmp);
					}
					cout << ans << '\n';
					
					
				} else {
					
					LL p, q;
					if (a % lim == 0) p = a / lim;
					else p = a / lim + 1;
					if (b % lim == 0) q = b / lim;
					else q = b / lim + 1;
					cout << 1LL * p * q * lim << '\n';
					
				}
			
			}
			
		}
		
	}
	
	
	return 0;
}
