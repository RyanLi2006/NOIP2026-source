#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int c, t, a, b, p[N], pcnt;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a < b) swap(a, b);
		pcnt = 0;
		int m = a - b, ans = 1e18;
		for (int i = 1; i * i <= m; ++i)
			if (m % i == 0) {
				p[++pcnt] = i;
				if (i * i != m) p[++pcnt] = m / i;
			}
		for (int i = 1; i <= pcnt; ++i) {
			int g = p[i];
			int x = ((b - 1) / g + 1) * g - b;
			ans = min(ans, (a + x) / g * (b + x));
		}
		cout << ans << '\n';
	}
	return 0;
}
