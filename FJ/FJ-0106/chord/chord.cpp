#include <bits/stdc++.h>
using ll = long long;
using namespace std;
ll gcd(ll a, ll b) {
	return (b == 0) ? a : gcd(b, a % b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		int a, b;
		scanf("%d%d", &a, &b);
		if (a < b) {
			swap(a, b);
		}
		int p = a - b;
		if (a % b == 0) {
			printf("%d\n", a);
			continue;
		}
		if (p == 0) {
			printf("%d\n", a);
			continue;
		}
//		int ls = p;
		ll mx = 2000000000;
		if (p >= b) {
			for (int i = 1; i * i <= p; i++) {
				if (p % i == 0) {
					if (i > b) {
						mx = min(mx, 1ll * i - b);
					}
					if (p / i > b) {
						mx = min(mx, 1ll * p / i - b);
					}
				}
			}			
		} else {
			int t = (a + p - 1) / p;
			ll zs = 1ll * t * p;
			mx = zs - a;
			a = a + mx;
			b = b + mx;
//			cout << ' ' << a << ' ' << b << endl;
			unsigned long long llss = 1ll * a * b;
			printf("%lld\n", llss / gcd(a, b));
			continue;
		}
//		cout << ' ' << mx << endl;
		ll ans = 1ll * mx + a;
		printf("%lld\n", ans);
	}
	return 0;
} 
