#include <bits/stdc++.h>
using namespace std;
int n;

struct dx {
	long long g;
	long long w;
} a[600010];

int cmp(dx a, dx b) {
	return a.w < b.w;
}

int zuz(long long g, long long x, long long r, long long w, int f) {
	if (f == 1) {
		for (int i = w; i <= n; i++) {
			if (r >= a[i].w - x) {
				r = r - a[i].w + x;
				x = a[i].w;
				if (a[i].g <= g) {
					g = g + a[i].g;
					a[i].g = 0;
				} else {
					return zuz(g, x, r, w - 1, 2);
				}
			} else {
				return g;
			}
		}
		return g;
	} else {
		for (int i = w; i >= 1; i--) {
			if (r >= x - a[i].w) {
				r = r - x + a[i].w;
				x = a[i].w;
				if (g >= a[i].g) {
					g = g + a[i].g;
					a[i].g = 0;
				} else {
					return zuz(g, x, r, w + 1, 1);
				}
			} else {
				return g;
			}
		}
		return g;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long t,  q, g, x, r;
	cin >> t >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i].g;
		}
		for (int i = 1; i <= n; i++) {
			cin >> a[i].w;
		}
		sort(a + 1, a + n + 1, cmp);
		while (q--) {
			cin >> g >> x >> r;
			if (x > a[n].w) {
				cout << g << " ";
				continue;
			}
			for (int i = 1; i <= n; i++) {
				if (a[i].w >= x) {
					cout << zuz(g, x, r, i, 1) << " ";
					break;
				}
			}
		}
		cout << endl;
	}
	return 0;
}
