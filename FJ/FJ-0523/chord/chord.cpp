#include <bits/stdc++.h>
using namespace std;

#define int long long
int gcd(int a, int b) { if (!b) return a; return gcd(b, a % b); }
int lcm(int a, int b) { return a * b / gcd(a, b); }

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) {
		int a, b; cin >> a >> b;
		if (a > b) swap(a, b);
		int k = b - a;
		if (!k) { cout << a << "\n"; continue; }
		int ans = lcm(a, b);
		for (int i = 1; i * i <= k; i++) {
			if (k % i) continue;
			int na = (a + i - 1) / i * i;
			int nb = na - a + b;
			ans = min(lcm(na, nb), ans);
			if (i == k / i) continue;
			i = k / i;
			na = (a + i - 1) / i * i;
			nb = na - a + b;
			ans = min(lcm(na, nb), ans);
			i = k / i;
		}
		cout << ans << "\n";
	}
	return 0;
}
