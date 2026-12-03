#include <iostream>
#include <algorithm>
#include <set>
using namespace std;

typedef long long ll;

const int NR = 5e5 + 5;

int n;
int x[NR];
ll a[NR], sum[NR];

struct node_T {
	int l, r;
	ll maxn[2];
} tr[NR * 4];

void build_tree(int x, int l, int r) {
	tr[x].l = l, tr[x].r = r;
	if (l == r) {
		tr[x].maxn[0] = a[l] - sum[l - 1];
		tr[x].maxn[1] = a[l] + sum[l];
		return;
	}

	int mid = (l + r) >> 1;
	build_tree(x << 1, l , mid);
	build_tree(x << 1 | 1, mid + 1, r);
	tr[x].maxn[0] = max(tr[x << 1].maxn[0], tr[x << 1 | 1].maxn[0]);
	tr[x].maxn[1] = max(tr[x << 1].maxn[1], tr[x << 1 | 1].maxn[1]);
}

int query0(int x, int l, int r, ll lim) {
	if (tr[x].maxn[0] <= lim) return -1;
	if (tr[x].l == tr[x].r) return tr[x].l;

	int mid = (tr[x].l + tr[x].r) >> 1;
	int tp = -1;
	if (l <= mid) {
		tp = query0(x << 1, l, r, lim);
		if (tp != -1) return tp;
	}
	if (r > mid) tp = query0(x << 1 | 1, l, r, lim);
	return tp;
}


int query1(int x, int l, int r, ll lim) {
	if (tr[x].maxn[1] <= lim) return -1;
	if (tr[x].l == tr[x].r) return tr[x].l;

	int mid = (tr[x].l + tr[x].r) >> 1;
	int tp = -1;
	if (r > mid) {
		tp = query1(x << 1 | 1, l, r, lim);
		if (tp != -1) return tp;
	}
	if (l <= mid) tp = query1(x << 1, l, r, lim);
	return tp;
}

int y;
ll b, r;
int sl, sr;
set<int> walls;

bool to_positive(int &pos) {
	int far = upper_bound(x + 1 + pos, x + 1 + n, x[pos] + r) - x - 1;

	if (far <= sr) return true;

	int wall = query0(1, sr + 1, far, b - sum[sl - 1]);
	if (wall == -1) {
		sr = far;
		return true;
	}
	sr = wall - 1;
	r -= x[wall] - x[pos];
	pos = wall;

	if (walls.count(wall)) return true;
	walls.insert(wall);
	return false;
}

bool to_nagetive(int &pos) {
	int far = lower_bound(x + 1, x + 1 + pos, x[pos] - r) - x;

	if (far >= sl) return true;

	int wall = query1(1, far, sl - 1, sum[sr] + b);
	if (wall == -1) {
		sl = far;
		return true;
	}
	sl = wall + 1;
	r -= x[pos] - x[wall];
	pos = wall;

	if (walls.count(wall)) return true;
	walls.insert(wall);
	return false;
}

void solve() {
	int q;

	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++)
		cin >> x[i];

	build_tree(1, 1, n);

	bool flg = 0, ret;
	while (q--) {
		cin >> b >> y >> r;

		sl = 1, sr = 0;
		flg = ret = 0;

		int pos = upper_bound(x + 1, x + 1 + n, y) - x;

		if (pos == n + 1 || x[pos] - y > r) {
			ret = 1;
		}
		else {
			r -= x[pos] - y;
			if (a[pos] <= b) {
				sl = sr = pos;
			}
			else {
				if (pos == 1) {
					ret = 1;
				}
				else if (x[pos] - x[pos - 1] > r || a[pos - 1] > b) {
					ret = 1;
				}
				else {
					r -= x[pos] - x[pos - 1];
					sl = sr = pos - 1;
					pos--;
					flg = 1;
				}
			}
		}
		if (ret) {
			printf("%lld ", b);
			continue;
		}

		while (1) {
			if (!flg) {
				if (to_positive(pos)) break;
				flg = 1;
			}
			else {
				if (to_nagetive(pos)) break;
				flg = 0;
			}
		}

		printf("%lld ", sum[sr] - sum[sl - 1] + b);
		walls.clear();
	}
	printf("\n");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);

	int c, t;

	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		solve();
	}
	return 0;
}