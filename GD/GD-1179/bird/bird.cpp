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
const int P = 1e9 + 7, N = 5005, bs = 27;
int n, p, a[N], b[N][N], ans;
unordered_map<int, bool> mp;
inline int qpow(int a, int b) {
	int res = 1;
	for (; b; b >>= 1, a = a * a % P) 
		if (b & 1) res = res * a % P;
	return res;
}
inline void dfs(int x) {
	int h = 0, s = 0;
	for (int i = 1; i <= n; ++i) h = h * bs + a[i], s += a[i];
	if (mp.count(h)) return ; mp[h] = 1;
	(ans += qpow(p, s)) %= P;
	for (int i = 1; i <= n; ++i) {
		for (int l = 1; l <= i; ++l) {
			for (int r = i; r <= n; ++r) {
				for (int j = l; j <= r; ++j) b[x][j] = a[j], a[j] = i;
				dfs(x + 1);
				for (int j = l; j <= r; ++j) a[j] = b[x][j], b[x][j] = 0;
			}
		}
	}
}
inline void solve() {
	n = rd, p = rd; ans = 0; mp.clear();
	for (int i = 1; i <= n; ++i) a[i] = rd;
	dfs(1);
	cout << ans << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
	int c = rd, T = rd; while (T--) solve();	
	return 0;
}
