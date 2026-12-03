#include <bits/stdc++.h>
#define int long long
#define r(x) for (int i = 1; i <= x; i++)
#define rep(i, a, b) for (int i = a; i <= b; i++)
#define reb(i, a, b) for (int i = a;  i >= b; i--)
using namespace std;

const int N = 5e5 + 50;
int c, t, n, q, a[N], x[N], b[N];
int sm[N], y[N], r[N], pre[N], suf[N];
struct node {
	int b, y, r, id, ans = 0;
} g[N];

int lower_b(int k) {
	int l = 0, r = n, ans = 0;
	x[0] = LLONG_MIN;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] <= k) l = (ans = mid) + 1;
		else r = mid - 1;
	}
	return ans;
}
void solve(int b, int y, int o) {
	int l = lower_b(y), r = l + 1;
//	cout << l << " " << r << "\n";
	r(n) sm[i] = sm[i - 1] + a[i];
	while (o > 0) {
		int flag = 0;
		while (r <= n) {
			if (o - (x[r] - y) < 0) {
				o = 0; break;
			}
			o -= (x[r] - y), y = x[r];
			if (a[r] <= b)
				b += a[r], r++, flag = 1;
			else break;
		}
		if (r > n) return cout << b << " ", void();
		while (l >= 1) {
			if (o - (y - x[l]) < 0) {
				o = 0; break;
			}
			o -= (y - x[l]), y = x[l];
			if (a[l] <= b)
				b += a[l], l--, flag = 1;
			else break;
		}
		if (l < 1) return cout << b << " ", void();
		if (!flag) break;
	}
	cout << b << " ";
	return;
}
void solveb(int b, int y, int o) {
	int l = lower_b(y), r = l + 1;
//	cout << l << " " << r << "\n";
	r(n) sm[i] = sm[i - 1] + a[i];
	while (o > 0) {
		int flag = 0;
		while (r <= n) {
			if (b >= 30) {
				int pos = lower_b(y + o);
				b += sm[pos] - sm[r - 1];
				o = -1; break;
			}
			if (o - (x[r] - y) < 0) {
				o = 0; break;
			}
			o -= (x[r] - y), y = x[r];
			if (a[r] <= b)
				b += a[r], r++, flag = 1;
			else break;
		}
		if (r > n || o < 0) return cout << b << " ", void();
		while (l >= 1) {
			if (b >= 30) {
				int pos = lower_b(y - o - 1) + 1;
				b += sm[l] - sm[pos - 1];
				o = -1; break;
			}
			if (o - (y - x[l]) < 0) {
				o = 0; break;
			}
			o -= (y - x[l]), y = x[l];
			if (a[l] <= b)
				b += a[l], l--, flag = 1;
			else break;
		}
		if (l < 1 || o < 0) return cout << b << " ", void();
		if (!flag) break;
	}
	cout << b << " ";
	return;
}
void solve2() {
	int id = 1;
	r(n) sm[i] = sm[i - 1] + a[i];
	r(q) {
		while (id <= n && a[id] <= g[i].b + sm[id - 1]) id++;
		int pos = lower_b(g[i].y + g[i].r);
		g[i].ans = min(id - 1, pos);
	}
	sort(g + 1, g + q + 1, [](node x, node y) {
		return x.id < y.id; });
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		r(n) cin >> a[i]; r(n) cin >> x[i];
		r(q) {
			cin >> b[i] >> y[i] >> r[i];
			g[i] = {b[i], y[i], r[i], i, 0};
			if (c <= 10) {
				solve(b[i], y[i], r[i]);
				continue;
			} else if (c <= 12) {
				solveb(b[i], y[i], r[i]);
				continue;
			}
		}
		if (c > 12) {
			sort(g + 1, g + q + 1, [](node x, node y) {
				return x.b < y.b; });
			solve2();
			r(q) cout << g[i].b + sm[g[i].ans] << " ";
		}
		cout << "\n";
	}
	return 0;
}
