#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;
int a[N], b[N], x[N], s[N], n;

struct Tree {
	int l, r, maxn, tag;
} tree[N << 2];

void build(int p, int l, int r) {
	tree[p].l = l;
	tree[p].r = r;
	if (l == r) {
		tree[p].maxn = a[l] - s[l];
		return;
	}
	int mid = l + r >> 1;
	build(p << 1, l, mid);
	build(p << 1 | 1, mid + 1, r);
}

void spread(int p) {
	if (tree[p].tag) {
		tree[p << 1].maxn += tree[p].tag;
		tree[p << 1].tag += tree[p].tag;
		tree[p << 1 | 1].maxn += tree[p].tag;
		tree[p << 1 | 1].tag += tree[p].tag;
		tree[p].tag = 0;
	}
}

void add(int p, int l, int r, int k) {
	if (tree[p].r < l || tree[p].l > r)
		return;
	if (l <= tree[p].l && tree[p].r <= r) {
		tree[p].maxn += k;
		tree[p].tag += k;
		return;
	}
	spread(p);
	add(p << 1, l, r, k);
	add(p << 1 | 1, l, r, k);
	tree[p].maxn = max(tree[p << 1].maxn, tree[p << 1 | 1].maxn);
}

int query(int p, int l, int r) {
	if (tree[p].r < l || tree[p].l > r)
		return 0;
	if (l <= tree[p].l && tree[p].r <= r)
		return tree[p].maxn;
	spread(p);
	return max(query(p << 1, l, r), query(p << 1 | 1, l, r));
}

int stt(int &y, int nex, int cur) {
	if (cur == 0) {
		int l = nex, r = n;
		while (l <= r) {
			int mid = l + r >> 1;
			if (y - s[nex - 1] >= query(1, nex, mid))
				l = mid + 1;
			else
				r = mid - 1;
		}
		return l;
	} else {
		int l = 1, r = nex;
		while (l <= r) {
			int mid = l + r >> 1;
			if (-(s[nex] + y) > (-1) * query(1, mid, nex))
				l = mid + 1;
			else
				r = mid - 1;
		}
		y += (s[nex] - s[r]);
		return r;
	}
}

int solve() {
	bool cur = 0;
	int t, y, r, head, tail;
	cin >> t >> y >> r;
	if (y < x[1]) {
		if (t >= a[1]) {
			if (t >= a[2]) {
				head = 1, tail = 2;
				t += a[1];
			}
			else {
				int d = ceil(1.0 * (a[2] - t) / a[1]);
				t += d * a[1];
				head = 1, tail = 2;
			}
		} else
			return t;
	} else {
		head = lower_bound(x + 1, x + n + 1, y) - x - 1;
		tail = head + 1;
	}
	if (t < a[head] && t < a[tail])
		return t;
	if (t < a[tail])
		tail--;
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i];
	while (head > 0 && tail <= n && r) {
		if (cur == 0) {
			do {
				tail = stt(t, tail, cur);
				cur = 1;
				if (tail >= n && a[n] <= t)
					return t + a[n];
				head = stt(t, head, cur);
				if (head <= 1 && a[1] <= t)
					return t + a[1];
				cur = 0;
			} while (t >= a[tail + 1] && head > 0 && tail <= n);
			int sum = s[head] - s[tail - 1], rcnt1 = 1, rcnt2 = 0;
			t += sum;
			rcnt1 = 2 * (ceil(1.0 * (a[head + 1] - t) / (2.0 * sum)));
			t -= sum;
			rcnt2 = 2 * (ceil(1.0 * (a[tail - 1] - t) / (2.0 * sum)));
			if (rcnt1 <= rcnt2)
				t += sum * rcnt1;
			else {
				t += sum * rcnt2;
				cur = 1;
			}
		} else {
			do {
				head = stt(t, head, cur);
				cur = 0;
				if (head <= 1 && a[1] <= t)
					return t + a[1];
				tail = stt(t, tail, cur);
				cur = 1;
				if (tail >= n && a[n] <= t)
					return t + a[n];
			} while (t >= a[head - 1] && head > 0 && tail <= n);
			cur = 0;
			int sum = s[head] - s[tail - 1], rcnt2 = 1, rcnt1 = 0;
			t += sum;
			rcnt2 = 2 * (ceil(1.0 * (a[tail - 1] - t) / (2.0 * sum)));
			t -= sum;
			rcnt1 = 2 * (ceil(1.0 * (a[head + 1] - t) / (2.0 * sum)));
			if (rcnt2 <= rcnt1)
				t += sum * rcnt2;
			else {
				t += sum * rcnt1;
				cur = 1;
			}
		}
	}
	return t;
}

int main() {
	int c, T;
	cin >> c >> T;
	while (T--) {
		int q; 
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		build(1, 1, n);
		while (q--)
			cout << solve() << '\n';
	}
}
