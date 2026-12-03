#include <bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
int C, T, a, b, x, ans;
int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }
int lcm(int a, int b) { return a / gcd(a, b) * b; }
void solve() {
	cin >> a >> b; if (b < a) swap(a, b); 
	x = b - a, ans = INF;
	if (a == b) { cout << a << "\n"; return ; }
	if (x == 1) { cout << a * b << "\n"; return ; }
	if (16 <= C && C <= 18) {
		if (x >= a) cout << 2 * x << "\n";
		else {
			int t = (a - (x + 1)) / x + 1;
			int i = x - a + t * x;
			ans = lcm(a + i, b + i);
			cout << ans << "\n";
		}
		return ;
	} else {
		for (int i = 0; i <= x; ++i) ans = min(ans, lcm(a + i, b + i));
		cout << (ans == INF ? a * b : ans) << "\n";
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T; while (T--) solve();
	return 0;
}