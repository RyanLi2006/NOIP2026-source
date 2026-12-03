#include <bits/stdc++.h>
#define rep(i,j,k) for (int i = (j); i <= (k); i ++)
#define per(i,j,k) for (int i = (j); i >= (k); i --)
using namespace std;
using ll = long long;
const ll INF = 4e18;
int c, t;
ll mn (__int128 A, __int128 B) {
	return B / __gcd (A, B) * A;
}
int main () {
	ios::sync_with_stdio (0);
	cin.tie (0);
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> c >> t;
	while (t --) {
		ll a, b, c, ans = INF;
		cin >> a >> b;
		if (b < a) swap (a, b);
		if (a == b) {
			cout << a << '\n';
		}
		else if (mn (a, b) == b) cout << b << '\n';
		else if (a + 1 == b) {
			cout << a * b << '\n';
		}
		else {
			ans = mn (a, b);
			c = b - a;
			ll aa = (a / c + 1) * c, bb = (b / c + 1) * c;
			ans = min (ans, mn (aa, bb));
			rep (i ,2, sqrt (c)) {
				if (c % i == 0) {
					ll aa = (a / i + 1) * i, bb = (b / i + 1) * i;
					ans = min (ans, mn ( aa, bb));
					int j = c / i;
					aa = (a / j + 1) * j, bb = (b / j + 1) * j;
					ans = min (ans, mn (aa, bb));
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;

} 
