#include <bits/stdc++.h>
using namespace std;

const int N = 500010;
typedef long long ll;

int c, t, n, q;
ll a[N], d[N], s[N];
int x[N];

void out(ll b, int o) {
	cout << b;
	if (o < q) cout << ' ';
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++)
		cin >> a[i],
		d[i] = a[i] - a[i - 1],
		s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i ++)
		cin >> x[i];
	for (int o = 1; o <= q; o ++) {
		ll b, r; int y;
		cin >> b >> y >> r;
		int pos = lower_bound(x + 1, x + n + 1, y) - x - 1;
		if (pos > n || b < a[pos] && b < a[pos + 1]) {
			out(b, o);
			continue;
		}
//		bool flag = 0;
//		while (!flag && r > 0) {
//			int pp = -1;
//			for (int i = pos + 1; i <= n; i ++) {
//				if (r <= 0) {
//					flag = 1;
//					break;
//				}
//				if (b >= a[i]) {
//					b += a[i];
//					r -= x[i] - x[i - 1];
//				} else {
//					pp = i;
//					break;
//				}
//			}
//			if (flag)
//				break;
//			if (pp == -1)
//				break;
//			r -= 2ll * (x[pp] - x[pos]);
//			pp = -1;
//			for (int i = pos; i >= 1; i --) {
//				if (r <= 0) {
//					flag = 1;
//					break;
//				}
//				if (b >= a[i]) {
//					b += a[i];
//					r -= x[i + 1] - x[i];
//				} else {
//					pp = i;
//					break;
//				}
//			}
//			if (pp == -1)
//		}
//		cout << b << ' ';
		if (b >= a[pos + 1]) {
			int pp = -1;
			for (int i = pos + 2; i <= n; i ++)
				if (b < d[i]) {
					pp = i - 1;
					break;
				}
			if (pp == -1) {
				int ppp = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				int end = min(n, ppp);
				b += s[end] - s[pos];
				out(b, o);
				continue;
			}
			if (pp == pos) {
				out(b, o);
				continue;
			}
			if (y + r <= x[pp]) {
				int ppp = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				b += s[ppp] - s[pos];
				out(b, o);
				continue;
			}
			b += s[pp] - s[pos];
			if (r <= 2ll * (x[pp] - y)) {
				out(b, o);
				continue;
			}
			r -= 2ll * (x[pp] - y);
		} else
			r -= 2ll * (x[pos + 1] - y);
		if (b < a[pos] || r <= 0) {
			out(b, o);
			continue;
		}
		int pp = -1;
		for (int i = pos - 1; i >= 1; i --)
			if (b < -d[i + 1]) {
				pp = i + 1;
				break;
			}
		if (pp == -2e9) {
			int ppp = lower_bound(x + 1, x + n + 1, y - r) - x;
			int end = max(1, ppp);
			b += s[pos] - s[end - 1];
			out(b, o);
			continue;
		}
		if (y - r >= x[pp]) {
			int ppp = lower_bound(x + 1, x + n + 1, y - r) - x;
			b += s[pos] - s[ppp - 1];
			out(b, o);
			continue;
		}
		b += s[pos] - s[pp - 1];
		out(b, o);
	}
	cout << '\n';
}

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t --) solve();
	return 0;
}