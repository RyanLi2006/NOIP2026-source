#include<bits/stdc++.h>
#define rep(i, l, r) for (long long i = l; i <= r; ++i)
#define irep(i, r, l) for (long long i = r; i >= l; --i)
using namespace std;


int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	long long c, t, a, b, ans, x, tmp;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b, ans = a / __gcd (a, b) * b;
		if (a > b) swap (a, b);
		for (long long i = 1; i * i <= b - a; ++i) {
			if ((b - a) % i == 0) {
				if (a % i != 0) x = i - (a % i);
				else x = 0;
				ans = min (ans, (a + x) / i * (b + x)), tmp = (b - a) / i;
				if (a % tmp != 0) x = tmp - (a % tmp);
				else x = 0;
				ans = min (ans, (a + x) / tmp * (b + x));
			}
		}
		cout << ans << endl;
	}
	return 0;
}
