#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 4e18;
int c, t, a, b, ans;
int gcd(int x, int y) {
	if (!y) return x;
	else return gcd(y, x % y);
}
int lca(int x, int y) {
	int g = gcd(x, y);
	int res = x * y / g;
	return res;
} 
void magic(int x, int y) {
	int g = gcd(x, y);
	for (int i = 0; i <= abs(x - y); i += g) {
		int p = i + x, q = i + y;
		ans = min(ans, lca(p, q));
	}
	cout << ans << "\n";
	return;
}
signed main() {
    freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		ans = INF;
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (abs(a - b) == 1) {
			cout << (a * b) << "\n";
			continue;
		} else if (a == b) {
			cout << a << "\n";
			continue;
		}
		magic(a, b);
	}
	return 0;
}
