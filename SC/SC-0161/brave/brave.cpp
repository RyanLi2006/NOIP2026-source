#include <bits/stdc++.h>
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1000000, stdin), p1 == p2) ? EOF : *p1 ++)
using namespace std;
char *p1, *p2, buf[1000000];
template<typename T>
inline void read(T &x) {
	x = 0;
	char c = gc();
	bool f = false;
	while(c < 48 || c > 57) { if(c == '-') f = true; c = gc(); }
	while(c >= 48 && c <= 57) x = (x << 3) + (x << 1) + (c & 15), c = gc();
	if(f) x = -x;
}
typedef long long ll;
const int N = 500010, M = 19;
const ll inf = 1000000000000000000;
int c, T, n, m, a[N], x, v;
ll s[N], p[N], y, f[N][M], g[N][M];
void solve() {
	read(n), read(m);
	for(int i = 1; i <= n; i ++) {
		read(a[i]);
		s[i] = s[i - 1] + a[i];
		f[i][0] = a[i] - s[i - 1], g[i][0] = a[i] + s[i];
	}
	for(int i = 1; i <= n; i ++) read(p[i]);
	p[n + 1] = inf, p[0] = -inf, f[n + 1][0] = g[0][0] = inf;
	for(int j = 1; j < 19; j ++)
		for(int i = 1; i <= n + 1; i ++)
			f[i][j] = inf;
	for(int j = 1; j < 19; j ++)
		for(int i = 0; i <= n; i ++)
			g[i][j] = inf;
	for(int j = 1; j < 19; j ++)
		for(int i = 1; i + (1 << j) - 1 <= n; i ++)
			f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
	for(int j = 1; j < 19; j ++)
		for(int i = (1 << j); i <= n; i ++)
			g[i][j] = max(g[i - (1 << j - 1)][j - 1], g[i][j - 1]);
	while(m --) {
		read(x), read(v), read(y);
		int pos = upper_bound(p + 1, p + n + 1, v) - p;
		if(pos == n + 1) {
			printf("%d ", x);
			continue;
		}
		int L = pos - 1, R = pos;
		ll t = 0;
		bool fl = false;
		while(true) {
			if(f[R][0] > x - s[L] && fl) break;
			int pl = R;
			for(int i = 18; ~i; i --)
				if(f[pl][i] <= x - s[L])
					pl += (1 << i);
			if(y <= p[pl] - v) {
				int np = upper_bound(p + R, p + pl, y + v) - p;
				t += s[np - 1] - s[R - 1];
				break;
			}
			t += s[pl - 1] - s[R - 1];
			R = pl;
			y -= p[R] - v;
			v = p[R];
			if(g[L][0] > x + s[R - 1]) break;
			pl = L;
			for(int i = 18; ~i; i --)
				if(g[pl][i] <= x + s[R - 1])
					pl -= (1 << i);
			if(y <= v - p[pl]) {
				int np = lower_bound(p + pl + 1, p + L + 1, v - y) - p;
				t += s[L] - s[np - 1];
				break;
			}
			t += s[L] - s[pl];
			L = pl;
			y -= v - p[L];
			v = p[L];
			fl = true;
		}
		printf("%lld ", x + t);
	}
	putchar('\n');
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(c), read(T);
	while(T --) solve();
	return 0;
}