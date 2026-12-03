#include <bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
const int N = 5 + 6e5, INF = 1e17;
int c, T, n, q, a[N], x[N];
unordered_map<int, int> M;
int read() {
	int x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar(); 
	}
	return x * f;
}
void wt(int x) {
	if (x < 0) {
		x = -x;
	}
	if (x > 9) wt(x / 10);
	putchar(x % 10 + '0');
}
void solve() {
	n = rd; q = rd;
	M.clear();
	for (int i = 1; i <= n; ++i) a[i] = rd;
	for (int i = 1; i <= n; ++i) x[i] = rd, M[x[i]] = a[i];
	
	while (q--) {
		int bld = rd, pos = rd, tim = rd;
		int cst = 0, d = 1, L = pos, R = pos;
		for (int i = 1; i <= tim; ++i) {
			pos += d;
			L = min(L, pos);
			R = max(R, pos);
			if (M[pos]) {
				if (bld >= M[pos]) {
					bld += M[pos];
					M[pos] = 0;
					if (pos == x[n] || pos == x[1]) break;
				} else d = -d;
			}
			if (M[L] > bld && M[R] > bld) break;
		}
		wt(bld);
		putchar(' ');
	}
	putchar('\n');
	return;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = rd; T = rd;
	while (T--) solve();
}
