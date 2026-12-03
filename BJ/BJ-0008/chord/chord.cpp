#include <bits/stdc++.h>
using namespace std;
#define int long long
int T, a, b, ans;
void solve(int g) {
	int t = a / g * g;
	if (t < a) t += g;
	ans = min(ans, t / g * (b + t));
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> T >> T;
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		b -= a;
		ans = 1e18;
		for (int g = 1; g * g <= b; g++) {
			if (b % g == 0) {
				solve(g);
				solve(b / g);
			}
		}
		cout << ans << '\n';
	}
	cout.flush();
	return 0;
}
