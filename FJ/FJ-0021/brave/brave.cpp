#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

char buf[1 << 20], *p1, *p2;

#define getchar() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1++)

inline 
int read() {
	int x = 0; char c = getchar(); bool fl = 0;
	for (; isspace(c); c = getchar()); if (c == '-') fl = 1, c = getchar();
	for (; isdigit(c); x = x * 10 + c - '0', c = getchar()); return fl ? -x : x;
}

inline 
ll readll() {
	ll x = 0; char c = getchar();
	for (; isspace(c); c = getchar());
	for (; isdigit(c); x = x * 10 + c - '0', c = getchar()); return x;
}

const int MAXN = 5e5 + 10;

int T, n, q, a[MAXN], x[MAXN];

int f[19][MAXN]; ll s[MAXN];

inline 
int ask(int l, int r) {
	if (l > r) return 0; int k = __lg(r - l + 1);
	return max(f[k][l], f[k][r - (1 << k) + 1]);
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (read(), T = read(); T--; ) {
		n = read(), q = read(), a[0] = a[n + 1] = 0;
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) x[i] = read();
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; i++) f[0][i] = a[i];
		for (int i = 1; i <= __lg(n); i++) {
			for (int j = 1; j + (1 << i) - 1 <= n; j++) {
				f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
			}
		}
		for (ll b, y, t; q--; ) {
			b = read(), y = read(), t = readll();
			int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
			for (int op = 1; b >= a[l] || b >= a[r]; ) {
				if (op) {
					if (r > n) break;
					if ((t -= x[r] - y) < 0) break; y = x[r];
					if (b >= a[r]) b += a[r++];
					else { op ^= 1; continue; }
					for (; r <= n; ) {
						if (x[r] - y > t || b < a[r]) {
							t -= x[r] - y, y = x[r];
							break;
						}
						int tl = r, tr = n;
						for (; tl < tr; ) {
							int mid = tl + tr + 1 >> 1;
							if (t >= x[mid] - y && ask(r, mid) <= b) tl = mid;
							else tr = mid - 1;
						}
						b += s[tl] - s[r - 1], t -= x[tl] - y;
						y = x[tl], r = tl + 1;
					}
					if (t < 0 || r > n) break; op ^= 1;
				} else {
					if (l < 1) break;
					if ((t -= y - x[l]) < 0) break; y = x[l];
					if (b >= a[l]) b += a[l--];
					else { op ^= 1; continue; }
					for (; l >= 1; ) {
						if (y - x[l] > t || b < a[l]) {
							t -= y - x[l], y = x[l];
							break;
						}
						int tl = 1, tr = l;
						for (; tl < tr; ) {
							int mid = tl + tr >> 1;
							if (t >= y - x[mid] && ask(mid, l) <= b) tr = mid;
							else tl = mid + 1;
						}
						b += s[l] - s[tl - 1], t -= y - x[tl];
						y = x[tl], l = tl - 1;
					}
					if (t < 0 || l < 1) break; op ^= 1;
				}
			}
			printf("%lld ", b);
		}
		puts("");
	}
}
