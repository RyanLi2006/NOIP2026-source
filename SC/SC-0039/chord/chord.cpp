#include <bits/stdc++.h>
using namespace std;
const long long INF = 2e18;
int c, t, a, b;
long long solve(int g) {
	int x = (g - (b % g)) % g;
	return 1LL * (a + x) * (b + x) / g;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		long long ans = INF;
		for (int i = 1; i * i <= a - b; i++) {
			if ((a - b) % i) continue;
			ans = min(ans, solve(i));
			if (i * i == a - b) continue;
			ans = min(ans, solve((a - b) / i));
		}
		cout << ans << '\n';
	}
	return 0;
}