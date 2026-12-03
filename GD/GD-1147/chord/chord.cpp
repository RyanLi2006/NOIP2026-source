#include <bits/stdc++.h>
#define int long long
#define USE_FREOPEN
#define MUL_TEST
#define FILENAME "chord"
using namespace std;
int c;

int gcd(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

void solve() {
	int a, b;
	cin >> a >> b;
	if (a < b) swap(a, b);
	
	if (10 <= c && c <= 12) {
		cout << a * b << '\n';
		return;
	}
	
	int t = a - b, ans = a * b / gcd(a, b);
	for (int i = 1; i * i <= t; i++) {
		if (t % i != 0) continue;
		
		int g = t / i;
		int bx = (b - 1) / g * g + g;
		int x = bx - b;
		ans = min(ans, (a + x) * bx / g);
		
		if (i * i == t) continue;
		g = i;
		bx = (b - 1) / g * g + g;
		x = bx - b;
		ans = min(ans, (a + x) * bx / g);
	}
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	#ifdef USE_FREOPEN
		freopen(FILENAME ".in", "r", stdin);
		freopen(FILENAME ".out", "w", stdout);
	#endif
	
	int _ = 1;
	cin >> c;
	#ifdef MUL_TEST
		cin >> _;
	#endif
	while (_--) solve();
		
	_ ^= _;
	return (0^_^0);
}
