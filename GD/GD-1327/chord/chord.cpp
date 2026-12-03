#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c, t, a, b, ans;
void Calc(int x) {
	int add = (a % x != 0);
	int u = (a / x + add) * x, v = (b / x + add) * x;
	ans = min(ans, u * v / x);
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		int g = abs(a - b);
		if (!g) { cout << a << endl; continue; } 
		ans = LLONG_MAX;
		for (int i = 1; i * i <= g; i++) 
			if (g % i == 0) {
				int x = i, y = g / i;
				Calc(x); Calc(y);
			}
		cout << ans << endl;
	}
	return 0;
}
