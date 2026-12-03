#include <bits/stdc++.h>
using namespace std;

struct ab {
	long long x, a;
} b[1000010];
long long c, t, bb, y, n, r, q;

int cmp(ab b, ab c) {
	return b.x < c.x;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> b[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> b[i].x;
		}
		sort(b + 1, b + n + 1, cmp);
		while (q--) {
			cin >> bb >> y >> r;
			long long l = 1, ri = n, mid;
			while (l < ri) {
				mid = (l + ri + 1) / 2;
				if (y >= b[l].x && y <= b[mid].x) {
					r = mid;
				} else {
					l = mid;
				}
			}
			if (y < b[1].x) {
				mid = 1;
			}
			if (y > b[mid].x) {
				mid++;
			}
			r = r - b[mid].x + y;
			y = mid;
			while (r >= 0) {
				if (bb >= b[y].a) {
					bb += b[y].a;
					y = y + 1;
					r = r - b[y].x + b[y - 1].x;
				} else {
					y = y - 1;
					r = r - b[y + 1].x + b[y].x;
				}
			}
			cout << bb << "\n";
		}

	}
	return 0;
}
