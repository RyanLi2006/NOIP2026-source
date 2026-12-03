#include <bits/stdc++.h>

using ll = long long;
using pii = std::pair<int, int>;
using pll = std::pair<ll, ll>;

const ll inf = 1ll << 60;

void solve() {
	int a, b;
	std::cin >> a >> b;
	
	if (a > b) std::swap(a, b);
	if (a == b) {
		std::cout << a << "\n";
		return;
	}
	
	int c = b - a;
	ll ans = inf;
	for (int i = 1; i * i <= c; i++) {
		if (c % i) continue;
		{	
			int s = i;
			int x = (s - a % s) % s;
			ans = std::min(ans, 1ll * (a + x) * (b + x) / s);
		}
		{
			int s = c / i;
			int x = (s - a % s) % s;
			ans = std::min(ans, 1ll * (a + x) * (b + x) / s);
		}
	}
	std::cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c, t;
	std::cin >> c >> t;
	while (t--) solve();
	return 0;
}
