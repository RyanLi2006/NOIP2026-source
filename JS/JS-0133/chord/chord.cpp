#include <bits/stdc++.h>
// #include <bits/extc++.h>
#define int long long
// #define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define pb push_back
#define all(v) v.begin(),v.end()
#define INF (1e9)
#define oo (1e18)
#define smax(a, b) (a = max(a, b));
#define smin(a, b) (a = min(a, b));
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define per(i, j, k) for (int i = (j); i >= (k); ++i)
using namespace std;
// using namespace __gnu_pbds;
mt19937_64 Skmqwq(time(0) ^ clock());

int c, t;

inline void Solve() {
	int a, b;
	cin >> a >> b;
	int aa = a, bb = b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	int d = b - a, ans = oo;
	if (a > d) a -= (a - d + d - 1) / d * d;
	// cout << d << ' ' << a << '\n';
	for (int i = 1; i * i <= d; ++i) if (d % i == 0) {
		if (i >= a) {
			int gcd = i;
			int x = aa + gcd - a, y = bb + gcd - a;
			smin(ans, x * y / gcd);
		} if ((d / i) >= a) {
			int gcd = d / i;
			int x = aa + gcd - a, y = bb + gcd - a;
			smin(ans, x * y / gcd);
		}
	}
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> c >> t;
	while (t--) Solve();

	return 0;
}
