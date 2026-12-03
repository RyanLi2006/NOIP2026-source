#include <bits/stdc++.h>
#define ll long long
#define pii pair <int, int>
#define pll pair <ll, ll>
#define fi first
#define se second
#define y1 noip250
#define stp(x) fixed << setprecision(x)

using namespace std;

const int N = 5e5 + 50, inf = 1 << 29, p = 998244353;

ll a, b;

void init() {

}

void solve() {
	cin >> a >> b;
	if (a < b) swap(a, b);
	ll d = a - b, y = a - b, ans = a * b / __gcd(a, b);
	for (ll g = 1; g * g <= d; g++) {
		if (d % g) continue;
		while (g != 1 && y % g == 0) y /= g;
		ll c = ((a - 1) / g + 1) * g;
		ll x = c - a;
		ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
		c = ((a - 1) / (d / g) + 1) * (d / g);
		x = c - a;
		ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
	}
	if (y > 1) {
        ll g = y;
        ll c = ((a - 1) / g + 1) * g;
        ll x = c - a;
        ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
	}
	cout << ans << endl;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	int c, t = 1;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
