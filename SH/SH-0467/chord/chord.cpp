#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e5 + 5;

int C, T, a, b;

int lcm(int x, int y) {
	return x / __gcd(x, y) * y;
}

void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	int ans = lcm(a, b);
	if (a == b) {
		cout << a << "\n";
	} else if (b - a == 1) {
		cout << ans << "\n";
	} else {
		for (int i = 2; i <= b / a; i++) {
			int c = (b - i * a) / (i - 1);
			ans = min(ans, lcm(a + c, b + c));
		}
		cout << ans << "\n";
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--)
	solve();
	return 0;
} 
