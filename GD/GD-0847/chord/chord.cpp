#include <bits/stdc++.h>

using namespace std;
using ll = long long;



ll get_ (int a, int b) {
	int w = a / b + 1;
	if (a % b == 0) w --;
	return 1ll * w * b; 
} 

bool check (int x) {
	if (x < 2) return false;
	for (int i = 2; i * i <= x; i ++) if (x % i == 0) return false;
	return true;
}

signed main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios :: sync_with_stdio (false);
	cin.tie (0);
	int c, t;
	cin >> c >> t;
	while (t --) {
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue ;
		}
		if (b > a) swap (a, b);
		if (a % b == 0) {
			cout << a << '\n';
			continue ;
		}
		int c = a - b;
		if (c > b) {
			int mi = 0, i = 1;
			ll x = 0;
			if (check (c)) {
				x = c - b;
			}
			if (!x && b <= (int)1e5) {
				for (int i = 1; i <= b; i ++) {
					if (c % (b + i) == 0) {
						x = i;
						break;
					}
				}
			}
			if (!x) {
				int i = 1;
				for (; c / i >= b; i ++) {
					if (c % i) continue;
					if (c / i >= b) mi = i;
				}
				c = c / mi;
				x = c - b;
			}
			ll na = a + x, nb = b + x;
			cout << na / __gcd (na, nb) * nb << '\n';
		} else {
			ll tmp = get_ (b, c);
			ll x = tmp - b;
			ll na = a + x, nb = b + x;
			cout << na / __gcd (na, nb) * nb << '\n';
		}
	}
	return 0;
}

