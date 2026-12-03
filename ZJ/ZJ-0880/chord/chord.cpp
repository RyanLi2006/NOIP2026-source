#include <bits/stdc++.h>
using namespace std;

using i32 = int; using i64 = long long;
#define For(i, l, r) for (i32 i = (l); i <= (r); ++i)
#define Fep(i, l, r) for (i32 i = (l); i >= (r); --i)


inline void solve() {
	i64 a, b;
	cin >> a >> b;
	if (a < b) swap(a, b);
	i64 p = a - b;

	i64 ans = a * b / __gcd(a, b);
	for (i32 j = 1; j * j <= p; j++) {
		if (p % j == 0) {
			i32 v = j;
			i32 x = ((v - a % v) % v);
			ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));

			v = p / j;
			x = ((v - a % v) % v);
			ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
		}
	}

	cout << ans << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	i32 c, t; cin >> c >> t;
	while (t--) solve();
}