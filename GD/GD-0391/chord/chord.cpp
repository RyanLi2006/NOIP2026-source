#include<bits/stdc++.h>

using namespace std;

const int N = 2e5 + 10;
using ll = long long;

#define rep(i, l, r) for (int i = l ; i <= r ; i ++)
#define per(i, r, l) for (int i = r ; i >= l ; i --)

ll a, b;

void solve () {
	cin >> a >> b;

	if (a > b) swap (a, b);

	if (a == b) {
		cout << a << '\n';
		return;
	}

	ll d = b - a, ans = 1e18;

	for (ll g = 1 ; g * g <= d ; g ++) {
		if (d % g == 0) {
			ll k = d / g;

			ll A = a, B = b;
			if (A % g != 0) A = (A + g - (A % g)), B = (B + g - (B % g));
			// cerr << g << ' ' << A << ' ' << B << ' ' << __gcd (A, B) << '\n';
			ans = min (ans, 1ll * A * B / g);

			A = a, B = b;
			if (A % k != 0) A = (A + k - (A % k)), B = (B + k - (B % k));
			// cerr << k << ' ' << A << ' ' << B << ' ' << __gcd (A, B) << '\n';
			ans = min (ans, 1ll * A * B / k);
		}
	}

	cout << ans << '\n';
}

signed main () {
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
            freopen ("chord.in", "r", stdin);
            freopen ("chord.out", "w", stdout);

	int c, t = 1;
	cin >> c >> t;
	while (t --) solve ();
}