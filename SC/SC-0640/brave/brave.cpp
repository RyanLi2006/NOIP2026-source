#include"bits/stdc++.h"
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t, n, q;
int a[N], x[N], s[N];
int mnr[N], mnl[N];
struct query {
	int b, r, id;
	bool operator< (const query &x) const {
		return b < x.b;
	}
} b[N];
int find(int *a, int x) {
	int l = 1, r = n;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (a[mid] >= x)
			l = mid + 1;
		else
			r = mid - 1;
	}
	return l;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i], s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		if (15 <= c && c <= 17) {
			for (int i = 1; i <= n; i++) {
				mnr[i] = max(a[i] - s[i - 1], mnr[i - 1]);
//				cout << mnr[i] << ' ';
			}
			for (int i = 1, b, y, r; i <= q; i++) {
				cin >> b >> y >> r;
				int p = upper_bound(mnr + 1, mnr + 1 + n, b) - mnr - 1;
				int pp = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
				cout << b + s[min(p, pp)] << ' ';
//				cout << p << ' ' << pp << '\n';
			}
			cout << '\n';
			continue;
		}
		if (c == 18 || c == 19) {
			int y;
			for (int i = 1; i <= q; i++)
				cin >> b[i].b >> y >> b[i].r;
			for (int i = y; i <= n; i++)
				mnr[i] = max(a[i] - (s[i - 1] - s[y - 1]), mnr[i - 1]);
			for (int i = y; i; i--)
				mnl[i] = max(a[i] - (s[y] - s[i]), mnl[i + 1]);
			int ori = upper_bound(x + 1, x + 1 + n, y) - x;
			for (int i = 1; i <= q; i++) {
				int p = upper_bound(mnr + ori, mnr + 1 + n, b[i].b) - mnr - 1;
				int pp = upper_bound(x + ori, x + 1 + n, y + b[i].r) - x - 1;
				b[i].r -= x[p] - y;
				b[i].b += s[p] - s[y - 1];
				if (p >= pp || b[i].r < x[p] - x[ori - 1]) {
					cout << b[i].b << ' ';
					continue;
				}
				b[i].r -= x[p] - x[ori - 1];
				p = find(mnl, b[i].b);
				pp = upper_bound(x + 1, x + ori, x[ori - 1] - b[i].r) - x;
				cout << b[i].b + (s[ori - 1] - s[max(p, pp) - 1]) << ' ';
			}
			cout << '\n';
			continue;
		}
		for (int i = 1, b, y, r; i <= q; i++) {
			cin >> b >> y >> r;
			int ori = upper_bound(x + 1, x + 1 + n, y) - x, p = ori;
			r -= x[p] - y;
			int lmx = ori - 1, rmx = ori;
			int lastb = b;
			while (r >= 0) {
				while (r >= 0) {
					if (a[p] > b || p > n)
						break;
					b += a[p];
					r -= x[++p] - x[p - 1];
				}
//				cout << p << ',';
				if (p > n || r < 0)
					break;
				rmx = p;
				r -= x[p] - x[lmx];
				p = lmx;
				while (r >= 0) {
					if (a[p] > b || p < 1)
						break;
					b += a[p];
					r -= x[p] - x[--p];
				}
				if (b == lastb || p < 1)
					break;
				lastb = b;
				lmx = p;
				r -= x[rmx] - x[p];
				p = rmx;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}