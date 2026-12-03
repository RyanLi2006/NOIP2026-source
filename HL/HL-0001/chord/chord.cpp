#include <bits/stdc++.h>
#define int long long
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
using namespace std;
int c, t, a, b, ans;
void check(int p) {
	int x = (p - a % p) % p;
	ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
}
signed main() {
	file(chord);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b, ans = a * b / __gcd(a, b);
		if (a < b) swap(a, b);
		int m = a - b;
		for (int i = 1; i * i <= m; ++i) if (m % i == 0) check(i), check(m / i);
		cout << ans << '\n';
	}
}

