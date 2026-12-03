#include <bits/stdc++.h>
using std::cin; using std::cout;
using std::max; using std::min; using std::swap;
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using ll = long long;
constexpr int MAXN = 5e5 + 5;
int n, q;
int a[MAXN], x[MAXN];
int aa[MAXN];
struct sgt {
#define ls (p << 1)
#define rs (p << 1 | 1)
#define mid ((l + r) >> 1)
#define lson ls, l, mid
#define rson rs, mid + 1, r
	struct Node {
		ll sum;
		int covtag;
	} t[MAXN << 2];
	Node Merge(const Node &l, const Node &r) {
		Node res;
		res.sum = l.sum + r.sum;
		res.covtag = -1;
		return res;
	}
	void Cov(int p, int l, int r, ll v) {
		t[p].sum = v * (r - l + 1);
		t[p].covtag = v;
	}
	void PushDown(int p, int l, int r) {
		if (t[p].covtag != -1) {
			Cov(lson, t[p].covtag);
			Cov(rson, t[p].covtag);
			t[p].covtag = -1;
		}
	}
	void BuildTree(int p, int l, int r) {
		if (l == r) {
			t[p].sum = a[l];
			t[p].covtag = -1;
			return;
		}
		BuildTree(lson), BuildTree(rson);
		t[p] = Merge(t[ls], t[rs]);
	}
	void Modify(int p, int l, int r, int x, int y, ll v) {
		if (x <= l && r <= y) {
			Cov(p, l, r, v);
			return;
		}
		PushDown(p, l, r);
		if (x <= mid) Modify(lson, x, y, v);
		if (y > mid) Modify(rson, x, y, v);
		t[p] = Merge(t[ls], t[rs]);
	}
#undef ls
#undef rs
#undef mid
#undef lson
#undef rson
} T;
void Solve() {
	cin >> n >> q;
	rep (i, 1, n) cin >> aa[i];
	rep (i, 1, n) cin >> x[i];
	while (q--) {
		rep (i, 1, n) a[i] = aa[i];
		ll b; int y;
		ll tim;
		cin >> b >> y >> tim;
		int posb = 0, dir = 1;
		if (y < x[1]) {
			tim -= x[1] - y;
			if (tim < 0) {
				cout << b << ' ';
				continue;
			}
			if (b < a[1]) {
				cout << b << ' ';
				continue;
			}
			posb = 1;
			b += a[1], a[1] = 0;
		}
		else if (y > x[n]) {
			cout << b << ' ';
			continue;
		}
		else {
			posb = std::upper_bound(x + 1, x + n + 1, y) - x;
			tim -= x[posb] - y;
			if (tim < 0) {
				cout << b << ' ';
				continue;
			}
			if (b >= a[posb]) {
				b += a[posb], a[posb] = 0;
			}
			else {
				dir = -1;
			}
		}

		int pos = posb, l = pos, r = pos, cnt = 0;
		while (tim > 0) {
			if (cnt > 3) break;
			if (pos == 1 && dir == -1) break;
			if (pos == n && dir ==  1) break;
			int goal = (dir == 1 ? pos + 1 : pos - 1);

			tim -= abs(x[goal] - x[pos]);
			if (tim < 0) break;
			pos = goal;
			if (b >= a[pos]) {
				b += a[pos];
				a[pos] = 0;
			}
			else {
				if (dir == 1) {
					if (goal == r) ++cnt;
					else r = goal;
				}
				else {
					if (goal == l) ++cnt;
					else l = goal;
				}
				dir = -dir;
			}
		}
		cout << b << ' ';
	}
	cout << '\n';
}
void Clear() {

}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c, t = 1;
	for (cin >> c >> t; t--; ) {
		Solve();
//		Clear();
	}
	return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1

*/