#include <bits/stdc++.h>
#define lc p << 1
#define rc p << 1 | 1 
using namespace std;

const int N = 5e5 + 5;
typedef long long LL;

int n, q;
LL a[N], x[N];
LL s[N];
LL st[N];

struct ClenG {
	LL b, y, r;
}pp[N];

/*struct Tree {
	int l, r;
	LL ma;
};

void pushup(int p) {
	tr[p].ma = max(tr[lc].ma, tr[rc].ma);
}

void build(int p, int l, int r) {
	tr[p] = {l, r, st[l]}
	if (l == r) return;
	int mid = l + r >> 1;
	build(lc, l, mid);
	build(rc, mid + 1, r);
	pushup(p); 
}

LL queryma(int p, int l, int r, LL x) {
	if (l <= tr[p].l && tr[p].l <= r) {
		return tr[p].ma;
	}
	LL res = 0;
	int mid = tr[p].l + tr[p].r >> 1;
	if (l <= mid) res = max(res, query(lc, l, mid, x));
	if (mid + 1 <= r) res = max(res, query(rc, mid + 1, r, x));
	return res;
} */

/*
b + s[j] - s[i - 1] < a[j + 1]
b - s[i - 1] > a[j + 1] - s[j];
*/

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		st[i] = a[i + 1] - s[i];
	}
	for (int i = 1; i <= q; i++) {
		if (i != 1) cout << " ";
		LL b, y, r;
		cin >> b >> y >> r;
		pp[i] = {b, y, r};
		int pos = lower_bound(x + 1, x + n + 1, y) - x;
		int L = pos - 1, R = pos;
		if ((b < a[R] && b < a[L])) {
			cout << b;
			continue;
		}
		LL lst = y;
		while (r > 0) {
			if (b < a[R] && b < a[L]) {
				break;
			}
			if (r < abs(x[R] - lst)) break;
			for (; R <= n && r >= abs(x[R] - lst); R++) {
				r -= abs(x[R] - lst);
				lst = x[R];
				if (b < a[R]) {
					break;
				}
				b += a[R];
			}
			if (R > n) break;
			if (r < abs(x[R] - lst)) break;
			//cout << "test:" << r << " " << abs(x[R] - lst) << endl;
			r -= abs(lst - y);
			lst = y;
			if (r <= 0) break;
			if (r < abs(x[L] - lst)) break;
			for (; L && r >= abs(x[L] - lst); L--) {
				r -= abs(x[L] - lst);
				lst = x[L];
				if (b < a[L]) {
					break;
				}
				b += a[L];
			}
			if (!L) break;
			if (r < abs(x[L] - lst)) break;
			r -= abs(x[L] - y);
			lst = y;
			if (r <= 0) break;
		}
		cout << b;
	}
	cout << endl;
}

int main() {
	ios::sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		solve();
	}
	return 0;
} 
