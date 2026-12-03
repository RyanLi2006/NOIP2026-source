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
const int N = 2e5 + 5;
int n, q, a[N], b[N], p[N];
inline bool cmp(int x, int y) {return a[x] > a[y];}
inline void solve() {
	n = rd, q = rd;
	for (int i = 1; i <= n; ++i) a[i] = rd, b[i] = rd, p[i] = i, a[i] = min(a[i], b[i]);
	sort(p + 1, p + 1 + n, cmp);
	for (int i = 1, u, v; i < n; ++i)
		u = rd, v = rd;
	while (q--) {
		int w = rd + 1, r = rd;
		if (w >= n) cout << 0 << ' ';
		else cout << a[p[w + 1]] << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
	int c = rd, T = rd; while (T--) solve();
	return 0;
}


