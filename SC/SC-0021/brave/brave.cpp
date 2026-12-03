// 首先注意到，若 r 没有限制，转向次数不是 +∞ 就是 O(log V) 的。
// 感觉可以直接暴力转向，拿个 DS 维护往一个方向走会走到哪里即可。
// 转向条件只与 a_x - sum_{x-1} 状物相关，显然可以维护
// 线段树二分即可
// 不对啊这是双 log 的
// 其实 U9 跑 6e5 2 log 也有过头……
#include<bits/stdc++.h>
#define nmf(i,s,e) for(int i=s;i<=e;i++)
#define ref(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
int n, q;
int a[500005];
LL pa[500005];
LL sa[500005];
int x[500005];

class Segment_Tree1 {
	LL mx[2000006];
	void pushup(int id) {
		mx[id] = max(mx[id << 1], mx[id << 1 | 1]);
	}
public:
	void build(int id, int l, int r) {
		if (l == r) {
			mx[id] = a[l] - sa[l + 1];
			return;
		}
		int mid = (l + r) >> 1;
		build(id << 1, l, mid);
		build(id << 1 | 1, mid + 1, r);
		pushup(id);
	}
	int find(int id, int l, int r, int qr, LL val) {
		if (mx[id] <= val)return -1;
		if (l == r)return l;
		int mid = (l + r) >> 1;
		if (qr <= mid) return find(id << 1, l, mid, qr, val);
		int ret = find(id << 1 | 1, mid + 1, r, qr, val);
		if (ret == -1) return find(id << 1, l, mid, qr, val);
		return ret;
	}
} lft;

class Segment_Tree2 {
	LL mx[2000006];
	void pushup(int id) {
		mx[id] = max(mx[id << 1], mx[id << 1 | 1]);
	}
public:
	void build(int id, int l, int r) {
		if (l == r) {
			mx[id] = a[l] - pa[l - 1];
			return;
		}
		int mid = (l + r) >> 1;
		build(id << 1, l, mid);
		build(id << 1 | 1, mid + 1, r);
		pushup(id);
	}
	int find(int id, int l, int r, int ql, LL val) {
		if (mx[id] <= val)return -1;
		if (l == r)return l;
		int mid = (l + r) >> 1;
		if (ql > mid) return find(id << 1 | 1, mid + 1, r, ql, val);
		int ret = find(id << 1, l, mid, ql, val);
		if (ret == -1) return find(id << 1 | 1, mid + 1, r, ql, val);
		return ret;
	}
} rgt;

int L, R;

bool toLeft(LL &b, LL &y, LL &r) {
	int s = lower_bound(x + 1, x + L + 1, y) - x - 1;
	if (s == 0)return 0;
	if (b < a[s]) {
		return 0;
	}
	int t = lft.find(1, 1, n, s, b - sa[s + 1]);
	if (t == -1) {
		int e = lower_bound(x + 1, x + 1 + s, y - r) - x;
		b += sa[e] - sa[s + 1];
		return 0;
	}
	if (y - x[t] >= r) {
		int e = lower_bound(x + t + 1, x + s + 1, y - r) - x;
		b += sa[e] - sa[s + 1];
		return 0;
	}
	b += sa[t + 1] - sa[s + 1];
	r -= y - x[t];
	y = x[t];
	L = t;
	R = max(R, s + 1);
	return 1;
}
bool toRight(LL &b, LL &y, LL &r, bool &head) {
	int s = upper_bound(x + R, x + 1 + n, y) - x;
	if (s == n + 1)return 0;
	if (b < a[s]) {
		if (head) {
			head = 0;
			r -= x[s] - y;
			y = x[s];
			L = R = s;
			return 1;
		} else
			return 0;
	}
	head = 0;
	int t = rgt.find(1, 1, n, s, b - pa[s - 1]);
	if (t == -1) {
		int e = upper_bound(x + s, x + 1 + n, y + r) - x - 1;
		b += pa[e] - pa[s - 1];
		return 0;
	}
	if (x[t] - y >= r) {
		int e = upper_bound(x + s, x + t, y + r) - x - 1;
		b += pa[e] - pa[s - 1];
		return 0;
	}
	b += pa[t - 1] - pa[s - 1];
	r -= x[t] - y;
	y = x[t];
	R = t;
	L = min(L, s - 1);
	return 1;
}

void solve() {
	cin >> n >> q;
	nmf(i, 1, n) cin >> a[i];
	nmf(i, 1, n) cin >> x[i];
	pa[0] = 0;
	nmf(i, 1, n) pa[i] = pa[i - 1] + a[i];
	sa[n + 1] = 0;
	ref(i, n, 1) sa[i] = sa[i + 1] + a[i];
	lft.build(1, 1, n);
	rgt.build(1, 1, n);
	while (q--) {
		LL b, y, r;
		cin >> b >> y >> r;
		R = 1, L = n;
		bool head = 1;
		while (toRight(b, y, r, head)) {
			if (!toLeft(b, y, r)) break;
		}
		cout << b << " \n"[q ? 0 : 1];
	}

}
signed main() {
#ifndef LOCAL
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while (T--)
		solve();
	cerr << "Time Used : " << clock() * 1000.0 / CLOCKS_PER_SEC << " ms.\n";
	return 0;
}