#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long ll;
typedef __int128 i128;

ll a, b, lca, gcd, suma, sumb, ans;

ll getlca(ll x, ll y) {
	return x * y / __gcd(x, y);
}
ll up(ll x, ll y) {
	return (x + y - 1) / y * y;
}
void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	if (a < b) swap(a, b);
	gcd = __gcd(a, b);
	ans = lca = getlca(a, b);
	suma = b / gcd;
	sumb = a / gcd;
	for (ll m = 1; m * m <= a - b; ++ m) {
		ll k = (b * m + a - b - 1) / (a - b);
		ll x = k * (a - b) / m - b;
		ans = min(ans, k * (a + x));
	}
	cout << ans << '\n';
	return ;
}
int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	for (cin >> T >> T; T; -- T) solve();
	return 0;
}
