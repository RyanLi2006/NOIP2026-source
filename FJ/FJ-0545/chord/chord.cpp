#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;

template <typename T>
using U = std::make_unsigned_t<T>;
using ll = long long;
using i128 = __int128_t;
using u128 = __uint128_t;

ll solve(int a, int b, int k) {
	int x = (k - 1) - (a - 1) % k;
	return (ll)(a + x) * (b + x) / k;
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	int c, q;
	cin >> c >> q;
	while (q--) {
		int a, b;
		cin >> a >> b;
		int d = abs(a - b);
		if (d == 0) {
			cout << a << '\n';
			continue;
		}
		ll ans = LLONG_MAX;
		if (16 <= c && c <= 18) {
			ans = std::min(ans, solve(a, b, 1));
			ans = std::min(ans, solve(a, b, d));
		} else {
			for (int i = 1; i <= d; i++) {
				if (d % i == 0) {
					ans = std::min(ans, solve(a, b, i));
				}
			}
		}
		cout << ans << '\n';
	}
}
