#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
long long c, t;
long long n, q, a[N], x[N], b, y, r, f;

struct gw {
	long long id, l;
} g[N];

bool cmp(gw x, gw y) {
	return x.id < y.id;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> g[i].l;
			a[i] = g[i].l;
		}
		for (int i = 1; i <= n; i++)
			cin >> g[i].id;
		sort(g + 1, g + 1 + n, cmp);
		for (int i = 1; i <= q; i++) {
			for (int i = 1; i <= n; i++) {
				g[i].l = a[i];
			}
			int gi = 0, s = 0;
			f = 0;
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++) {
				if (g[i].id >= y) {
					gi = g[i].id;
					s = i;
					break;
				}
			}
			while (r--) {
				if (f == 0) {
					y++;
				} else if (f == 1) {
					y--;
				}
				if (y == gi) {
					if (b >= g[s].l && g[s].l != 0) {
						b += g[s].l, g[s].l = 0;
						if (f == 1)
							gi = g[--s].id;
						else
							gi = g[++s].id;
					} else {
						if (f == 0)
							f = 1;
						else if (f == 1)
							f = 0;
						gi = g[--s].id;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}

	return 0;
}