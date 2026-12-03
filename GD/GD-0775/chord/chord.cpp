#include <bits/stdc++.h>
using namespace std;

int c, t, a, b, k;
long long ans;
void solve() {
	cin >> a >> b;
	k = abs(a - b), ans = (1ll * a * b) / __gcd(a, b);
	for (int i = 0; i <= k; i++) {
		ans = min(1ll * ans, (1ll * (a + i) * (b + i)) / __gcd(1ll * a + i, 1ll * b + i));
	}
	cout << ans << "\n";
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
