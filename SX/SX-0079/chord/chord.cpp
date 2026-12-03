#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+100;
long long y, t, a, b, c, ans, g;

int f(long long j) {
	for (int i = 2; i <= sqrt(j); i++) {
		if (j % i == 0) {
			return 0;
		}
	}
	return 1;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> y >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b) {
			c = a;
			a = b;
			b = c;
		}
		if (b == 0) {
			cout << a << "\n";
			continue;
		}
		if (a % b == 0) {
			cout << a << "\n";
			continue;
		}
		if (a - b == 1) {
			cout << a*b << "\n";
			continue;
		}
		if (f(a - b)) {
			if ((a - b) * 2 >= a) {
				cout << (a - b) * 2 << "\n";
				continue;
			} else  {
				g = gcd(a, b);
				cout << a*b / g << "\n";
				continue;
			}
		}
		if (a - b <= 100000) {
			g = gcd(a, b);
			ans = a * b / g;
			for (int i = 1; i <= (a - b); i++) {
				if ((a + i) % (b + i) == 0) {
					ans = min(ans, a + i);
				} else {
					ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
				}
			}
			cout << ans << "\n";
			continue;
		} else {
			g = gcd(a, b);
			ans = a * b / g;
			for (int i = 1; i <= 100000; i++) {
				if ((a + i) % (b + i) == 0) {
					ans = min(ans, a + i);
				} else {
					ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
				}
			}
			cout << ans << "\n";
			continue;
		}
	}


	return 0;
}