#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 7;
const long long inf = 2e18;

int c, t;
long long a, b;

long long read() {
	long long x = 0, k = 1; char c = getchar();
	while (c != '-' && (c < '0' || c > '9')) c = getchar();
	if (c == '-') k = -1, c = getchar();
	while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
	return x * k; 
}

long long calc(long long p) {
	long long m = (p - a % p) % p;
	if ((a + m) % p != 0 || (b + m) % p != 0)
		return inf;
	return (a + m) * (b + m) / p;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), t = read();
	while (t --) {
		a = read(), b = read();
		if (a == b) {
			cout << a << '\n';
		} else {
			long long temp = (a - b >= 0 ? a - b : b - a);
			long long ans = inf;
			for (long long d = 1; d * d <= temp; d ++) {
				if (temp % d == 0) {
					ans = min(ans, calc(d));
					ans = min(ans, calc(temp / d));
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;
} 
