#include <bits/stdc++.h>
using namespace std;

#define il inline
#define ri register int
#define ll long long
il ll read();
const int N = 200005;

int C, T;
int n, q;
ll g[N], z[N], ma[N], sumg[N];
ll x, y, t, l, r;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	C = read(); T = read();
	if (15 <= C && C <= 17) {
		while (T--) {
			n = read(); q = read();
			for (ri i=1; i<=n; i++) {
				g[i] = read();
				sumg[i] = sumg[i - 1] + g[i];
			}
			for (ri i=1; i<=n; i++) {
				z[i] = read();
			}
			ll now = 0, ys = 0;
			for (ri i=1; i<=n; i++) {
				if (now < g[i]) {
					ys += g[i] - now;
					now = g[i];
				}
				now += g[i];
				ma[i] = ys;
			}
			while (q--) {
				y = read(); x = read(); t = read();
				l = 0, r = n;
				while (l < r) {
					int mid = (l + r + 1) >> 1;
					if (ma[mid] <= y && z[mid] - x <= t) {
						l = mid;
					} else {
						r = mid - 1;
					}
				}
				cout << y + sumg[l] << " ";
			}
			cout << "\n";
		}
		return 0;
	}
	while (T--) {
		n = read(); q = read();
		for (ri i=1; i<=n; i++) {
			g[i] = read();
		}
		for (ri i=1; i<=n; i++) {
			z[i] = read();
		}
		z[0] = -1e17 - 5;
		z[n + 1] = 1e17 + 5;
		while (q--) {
			y = read(); x = read(); t = read();
			l = 0, r = n;
			while (l < r) {
				int mid = (l + r + 1) >> 1;
				if (z[mid] < x) {
					l = mid;
				} else {
					r = mid - 1;
				}
			}
			r = l + 1;
			bool f = 1;
			ll zz = -1;
			while (t > 0) {
				if (f) {
					t -= z[r] - x;
					if (t < 0) break;
					x = z[r];
					if (y >= g[r]) {
						y += g[r];
						r++;
					} else {
						if (zz == r) break;
						f = 0;
						zz = r;
					}
				} else {
					t -= x - z[l];
					if (t < 0) break;
					x = z[l];
					if (y >= g[l]) {
						y += g[l];
						l--;
					} else {
						f = 1;
					}
				}
			}
			cout << y << " ";
		}
		cout << "\n";
	}
	return 0;
}
il ll read()
{
	ll x = 0, f = 1;
	char c = getchar();
	while (c < '0' || '9' < c) {
		if (c == '-') {
			f = -1;
		}
		c = getchar();
	}
	while ('0' <= c && c <= '9') {
		x = x * 10 + c - 48;
		c = getchar();
	}
	return x * f;
}
