#include <bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
inline int read() {
	int x = 0; char ch = getchar();
	while (ch < '0' || ch > '9') ch = getchar();
	while (ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	return x;
}
int a, b, ans;
inline void sol(int x) {
	int t = (b - 1) / x + 1, k = t * x, ad = k - b;
	ans = min(ans, (a + ad) / x * (b + ad));
}
inline void solve() {
	a = rd, b = rd; ans = a * b / __gcd(a, b); if (a < b) swap(a, b);
	if (a == b) return cout << a << '\n', void();
	for (int i = 1; i * i <= a - b; ++i)
		if ((a - b) % i == 0)
			sol(i), sol((a - b) / i);
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	int c = rd, T = rd; while (T--) solve();
	return 0;
}
