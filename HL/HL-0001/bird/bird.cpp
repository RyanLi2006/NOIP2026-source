#include <bits/stdc++.h>
#define int long long
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
using namespace std;
constexpr int N = 5e3 + 5;
constexpr int mod = 1e9 + 7;
int c, t, n, p, inv, a[N], f[N], g[N], h[N], pw[N * N / 4 + 2], ans;
int qpw(int x, int y) {
	int ret = 1;
	for (; y; y >>= 1, x = x * x % mod) if (y & 1) ret = ret * x % mod;
	return ret;
}
int get(int x, int y) {
	if (p == 1) return y - x + 1;
	else return (pw[y + 1] - pw[x] + mod) * inv % mod;
}
signed main() {
	file(bird);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		cin >> n >> p, ans = 0, memset(f, 0, sizeof f), memset(g, 0, sizeof g), memset(h, 0, sizeof h);
		f[0] = 1, f[1] = p, g[1] = 1, pw[0] = 1, inv = qpw(p - 1, mod - 2);
		for (int i = 1; i <= 5000 * 5000 / 4 + 1; ++i) pw[i] = pw[i - 1] * p % mod; 
		for (int i = 2; i <= n; ++i) {
			for (int j = 2; j < i; ++j) g[i] = (g[i] + g[j] * f[i - j - 1] % mod * get(1, j) % mod * pw[j * (i - j - 1)]) % mod;
			g[i] = (g[i] + f[i - 2] * pw[i - 1] % mod * get(1, i - 1)) % mod;
			for (int j = 2; j <= i; ++j) f[i] = (f[i] + g[j] * f[i - j] % mod * pw[j * (i - j)]) % mod;
			f[i] = (f[i] + f[i - 1] * get(1, i) % mod * pw[i - 1]) % mod;
 		}
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) {
			if (a[i] == 0 || a[i] > i) {
				h[i] = f[i - 1];
				for (int j = 1; j < i; ++j) if (a[j] < j || (a[j] > j && a[j] >= i)) h[i] = (h[i] + f[i - j - 1] * pw[j * (i - j - 1)]) % mod;
			}
			else for (int j = a[i]; j < i; ++j) if (a[j] < j || (a[j] > j && a[j] >= i)) h[i] = (h[i] + f[i - j - 1] * pw[j * (i - j - 1)]) % mod;
			h[i] = h[i] * pw[a[i]] % mod;
		}
//		for (int i = 0; i <= n; ++i) cout << h[i] << ' ';
//		cout << '\n';
		ans = f[n];
		for (int i = 1; i <= n; ++i) if (a[i] < i) ans = (ans + h[i] * f[n - i] % mod * pw[i * (n - i)]) % mod;
		cout << ans << '\n';
		
	}
}

