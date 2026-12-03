#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int c, t, n, q, a[N], x[N], b[N], y[N], r[N];
void input() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	for (int i = 1; i <= q; ++i) 
		cin >> b[i] >> y[i] >> r[i];
}
void bruce() {
	x[0] = -1e18, x[n + 1] = 1e18;
	a[0] = a[n + 1] = 1e18;
	for (int i = 1; i <= q; ++i) {
		int enr = lower_bound(x + 1, x + n + 1, y[i]) - x;
		int enl = enr - 1, cnt = 0; 
		r[i] -= x[enr] - y[i]; int pos = enr;
		while (r[i] >= 0 && cnt < 2) {
			if (b[i] >= a[pos]) {
				b[i] += a[pos], cnt = 0;
				if (pos == enr) 
					++enr, ++pos, r[i] -= x[pos] - x[pos - 1];
				else
					--enl, --pos, r[i] -= x[pos + 1] - x[pos];
			} else {
				r[i] -= x[enr] - x[enl];
				pos = enl + enr - pos, ++cnt;
			}
		}
		cout << b[i] << ' ';
	}
	cout << '\n';
}
int s[N];
void solveB() {
	x[0] = -1e18, x[n + 1] = 1e18;
	a[0] = a[n + 1] = 1e18;
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= q; ++i) {
		int enr = lower_bound(x + 1, x + n + 1, y[i]) - x;
		int enl = enr - 1, cnt = 0; 
		r[i] -= x[enr] - y[i]; int pos = enr;
		while (r[i] >= 0 && cnt < 2 && b[i] < 30) {
			if (b[i] >= a[pos]) {
				b[i] += a[pos], cnt = 0;
				if (pos == enr) 
					++enr, ++pos, r[i] -= x[pos] - x[pos - 1];
				else
					--enl, --pos, r[i] -= x[pos + 1] - x[pos];
			} else {
				r[i] -= x[enr] - x[enl];
				pos = enl + enr - pos, ++cnt;
			}
		}
		if (r[i] < 0 || cnt >= 2) {
			cout << b[i] << ' ';
			continue;
		}
		if (pos == enr) {
			int pr = upper_bound(x + 1, x + n + 1, x[pos] + r[i]) - x - 1;
			b[i] += s[pr] - s[pos - 1];
		} else {
			int pl = lower_bound(x + 1, x + n + 1, x[pos] - r[i]) - x;
			b[i] += s[pos] - s[pl - 1];
		}
		cout << b[i] << ' ';
	}
	cout << '\n';
}
int ans[N];
struct Quest {
	int b, y, r, id;
} qt[N];
void solveC() {
	for (int i = 1; i <= q; ++i)
		qt[i] = {b[i], y[i], r[i], i};
	sort(qt + 1, qt + q + 1, [](Quest x, Quest y) {
		return x.b < y.b;
	});
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) a[i] -= s[i - 1];
	a[n + 1] = 1e18, x[n + 1] = 1e18;
	for (int i = 1, j = 0; i <= q; ++i) {
		int pr = upper_bound(x + 1, x + n + 1, qt[i].y + qt[i].r) - x - 1;
		while (j < n && a[j + 1] <= qt[i].b) ++j;
		ans[qt[i].id] = qt[i].b + s[min(pr, j)];
	}
	for (int i = 1; i <= q; ++i) cout << ans[i] << ' ';
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t--) {
		input();
		bool flagB = true, flagC = true;
		for (int i = 1; i <= n; ++i)
			if (a[i] > 30) flagB = false;
		for (int i = 1; i <= q; ++i)
			if (y[i] > x[1]) flagC = false;
		if (flagB) solveB(); // 12pts
		else if (flagC) solveC(); // 12pts
		else if (n <= 2000 && q <= 2000) bruce(); // 36pts
		else bruce();
	}
	return 0;
}
