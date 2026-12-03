#include <bits/stdc++.h>
#define inf LLONG_MAX

using namespace std;

long long c, t;
//

bool ispr(int val) {
	if (val == 2) return true;
	if (val % 2 == 0) return false;
	if (val < 2) return false;
	for (int i = 3; i * i <= val; i += 2)
		if (val % i == 0) return false;
	return true;
	// O(sqrt(n)/2)
}

long long read() {
	long long x = 0, f = 1;
	char ch = getchar();
	for (; !isdigit(ch); ch = getchar()) if (ch == '-') f = -1;
	for (; isdigit(ch); ch = getchar()) x = x * 10 + ch - '0';
	return x * f;
}


int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), t = read();
	while (t--) {
//    goal : (k1 - k2)(a + x) == k2(b - a)
		long long a, b;
		a = read(); b = read();
		if (a > b) swap(a, b);
		if (a == b || b % a == 0) {
			cout << b << '\n';
			continue;
		}
		long long del = b - a;
		if (del == 1) cout << b * a << '\n';
		else if (del > a) {
			if (ispr(del)) 
				cout << 2 * del << '\n';
			else {
				long long k2 = 1, ans = inf;
				for (long long x = 1; x <= (del - a); ++x)
					if (del % (a + x) == 0) {
						long long k1 = del / (a + x) + k2;
						ans = min(ans, (a + x) * k1);
					}
				cout << ans << '\n';
			}
//			long long tmp = ceil((double)del / a);
//			long long x = 0, ans = inf;
//			for (long long k = tmp - 1; k >= 1; --k) {
//				if (del % k == 0) x = del / k - a;
//				ans = min(ans, k * (b + x));
//			}
//			cout << ans << '\n';
		} else {
			long long tmp = ceil((double)a / del);
			long long x = tmp * del - a;
			cout << (b + x) * tmp << '\n';
		}
	}
	return 0;
}

// check long long
// check freopen


