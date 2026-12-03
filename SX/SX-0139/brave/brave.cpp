#include <bits/stdc++.h>
using namespace std;
const int N = 6e5+10;

struct gs {
	long long a, x;
} k[N];
long long b, y, r, n, x, l, f;
void qj();

void ht() {
	for (int i = x - 1; i >= 1; i--) {
		l = y - k[i].x;
		if (r >= l) {
			r = r - l;
			y = k[i].x;
			if (b >= k[i].a) {
				f = 0;
				b = b + k[i].a;
			} else {
				if (f) {
					break;
				} else
					qj();

			}
		} else
			break;
	}
}

void qj() {
	for (int i = x; i <= n; i++) {
		if (f)
			break;
		l = k[i].x - y;
		if (r >= l) {
			r = r - l;
			y = k[i].x;
			if (b >= k[i].a)
				b = b + k[i].a;
			else {
				f = 1;
				ht();
			}
		} else
			break;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long c, t, q;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> k[i].a;
		for (int i = 1; i <= n; i++)
			cin >> k[i].x;
		while (q--) {
			f = 0;
			cin >> b >> y >> r;
			if (y > k[n].x) {
				cout << b << " ";
				continue;
			}
			for (int i = 1; i <= n; i++) {
				if (y <= k[i].x) {
					x = i;
					break;
				}
			}
			qj();
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
