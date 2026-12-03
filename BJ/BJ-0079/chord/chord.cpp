#include <bits/stdc++.h>

#define _for(i, a, b) for (int i = (a); i <= (int)(b); i ++ )

using namespace std;

typedef long long LL;

LL gcd(LL a, LL b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

LL lcm(LL a, LL b) {
	return a * b / gcd(a, b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T -- ) {
		LL a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		LL ans = lcm(a, b);
		for (LL i = 1; i <= (a - b) / i; i ++ ) {
			if ((a - b) % i) continue;
			int t = a / i + (a % i ? 1 : 0);
			LL x = 1ll * t * i - a;
			// cout << x << ' ' << i << ' ' << lcm(a + x, b + x) << '\n';
			ans = min(ans, lcm(a + x, b + x));
			
			int k = (a - b) / i;
			// cout << k << '\n';
			t = a / k + (a % k ? 1 : 0);
			x = 1ll * t * k - a;
			ans = min(ans, lcm(a + x, b + x));
		}
		cout << ans << '\n';
	}
	return 0;
}
