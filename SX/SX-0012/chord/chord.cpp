#include <bits/stdc++.h>
using namespace std;
#define mn(a,b,c) min(a,min(b,c))
typedef long long LL;
LL T, a, b, ans;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> T >> T;
	while (T--) {
		cin >> a >> b;
		ans = 1LL * a * b / __gcd(a, b);
		if (a > b)
			swap(a, b);
		if (b - a == 1)
			cout << ans << endl;
		else if (a == b)
			cout << a << endl;
		else {
			LL k = b - a, u = a % k;
			for (int i = 1; i <= sqrt(k); i++) {
				if (k % i == 0) {
					LL s = (i - u  < 0) ? i - u + k  : i - u ;
					LL t = (k / i - u < 0) ? k / i - u + k  : k / i - u ;
					ans = mn(ans, 1LL * (a + s) * (b + s) / i, 1LL * (a + t) * (b + t) / (k / i));
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}