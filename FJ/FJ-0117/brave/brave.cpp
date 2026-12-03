#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long LL;
typedef pair<int, int> PII;

int read() {
	int x = 0, f = 1; char c = getchar();
	while (!isdigit(c)) { if (c == '-') f = -1; c = getchar(); }
	while (isdigit(c)) { x = x * 10 + c - '0'; c = getchar(); }
	return x * f;
}

const int N = 500010, INF = 100000000000000000;
int n, q, a[N], x[N], s[N];

struct Node {
	int l, r, mx1, tmp1, mx2, tmp2, s, tmp3, tag;
	void ptag(int x) {
		if (!x) mx1 = mx2 = -INF, s = 0;
		else mx1 = tmp1, mx2 = tmp2, s = tmp3; 
		tag = x;
	}
};
struct Segment_Tree {
	Node tr[N << 2];
	void pushup(int u) {
		tr[u].mx1 = max(tr[u << 1].mx1, tr[u << 1 | 1].mx1);
		tr[u].mx2 = max(tr[u << 1].mx2, tr[u << 1 | 1].mx2);
		tr[u].s = tr[u << 1].s + tr[u << 1 | 1].s; 
	}
	void pushdown(int u) {
		if (tr[u].tag != -1) {
			tr[u << 1].ptag(tr[u].tag), tr[u << 1 | 1].ptag(tr[u].tag);
			tr[u].tag = -1; 
		}
	}
	void build(int u, int l, int r) {
		tr[u] = {l, r, -INF, -INF, -INF, -INF, 0, 0, -1};	
		if (l == r) return tr[u].mx1 = tr[u].tmp1 = a[r] - s[r - 1], tr[u].mx2 = tr[u].tmp2 = a[l] + s[l], tr[u].s = a[l], void();
		int mid = l + r >> 1;
		build(u << 1, l, mid); build(u << 1 | 1, mid + 1, r);
		pushup(u); tr[u].tmp1 = tr[u].mx1, tr[u].tmp2 = tr[u].mx2, tr[u].tmp3 = tr[u].s;
	}
	void modify(int u, int l, int r) {
		if (l > r) return;
		if (l <= tr[u].l && tr[u].r <= r) return tr[u].mx1 = tr[u].mx2 = -INF, tr[u].s = 0, tr[u].tag = 0, void();
		int mid = tr[u].l + tr[u].r >> 1; pushdown(u); 
		if (l <= mid) modify(u << 1, l, r);
		if (r > mid) modify(u << 1 | 1, l, r);
		pushup(u); 
	}
	void modify2(int u, int l, int r) {
		if (l > r) return;
		if (l <= tr[u].l && tr[u].r <= r) return tr[u].mx1 = tr[u].tmp1, tr[u].mx2 = tr[u].tmp2, tr[u].s = tr[u].tmp3, tr[u].tag = 1, void();
		int mid = tr[u].l + tr[u].r >> 1; pushdown(u);
		if (l <= mid) modify2(u << 1, l, r);
		if (r > mid) modify2(u << 1 | 1, l, r);
		pushup(u); 
	}
	int query1(int u, int l, int x) {
		if (tr[u].r < l) return -1;
		if (tr[u].l == tr[u].r) return (tr[u].mx1 > x ? tr[u].l : -1);
		int mid = tr[u].l + tr[u].r >> 1, ans = -1; pushdown(u); 
		if (l <= mid && tr[u << 1].mx1 > x) ans = query1(u << 1, l, x); 
		if (ans == -1) return query1(u << 1 | 1, l, x);
		else return ans;
	}
	int query2(int u, int r, int x) {
		if (tr[u].l > r) return -1;
		if (tr[u].l == tr[u].r) return (tr[u].mx2 > x ? tr[u].l : -1);
		int mid = tr[u].l + tr[u].r >> 1, ans = -1; pushdown(u);
		if (r > mid && tr[u << 1 | 1].mx2 > x) ans = query2(u << 1 | 1, r, x);
//		cout << tr[u].l << ' ' << tr[u].r << ' ' << ans << endl;
		if (ans == -1) return query2(u << 1, r, x);
		else return ans;
	}
	int query(int u, int l, int r) {
//		cout << tr[u].l <<  ' ' << tr[u].r << endl;
		if (l <= tr[u].l && tr[u].r <= r) return tr[u].s; 
		int mid = tr[u].l + tr[u].r >> 1, ans = 0; pushdown(u);
		if (l <= mid) ans += query(u << 1, l, r);
		if (r > mid) ans += query(u << 1 | 1, l, r);
		return ans;
	}
} sgt;

//namespace ST {
//	int f[N][20], g[N][20], lg2[N];
//	void init() {
//		for (int i = 1; i <= n; i ++) f[i][0] = a[i] - s[i - 1], g[i][0] = a[i] + s[i];
//		lg2[0] = 1;
//		for (int i = 1; i <= n; i ++) lg2[i] = lg2[i >> 1] + 1;
//		for (int j = 1; j <= 19; j ++)
//			for (int i = 1; i + (1 << j) - 1 <= n; i ++) {
//				f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
//				g[i][j] = max(g[i][j - 1], g[i + (1 << j - 1)][j - 1]);
//			}
//	}	
//	int queryf(int l, int r) {
//		int k = lg2[r - l + 1]; 
//		return max(f[l][k], f[r - (1 << k) + 1][k]);
//	}
//	int queryg(int l, int r) {
//		int k = lg2[r - l + 1]; 
//		return max(g[l][k], g[r - (1 << k) + 1][k]);
//	}
//}; 

//int find(int x, int atk0, int op) {
//	if (op == 1) {
//		if (atk0 - s[x - 1] >= a[n] - s[n - 1]) return n + 1;
//		int l = x, r = n, ans = n + 1;
//		while (l <= r) {
//			int mid = l + r >> 1;
//			if (atk0 - s[x - 1] >= ST::queryf(x, mid)) r = mid - 1;
//			else ans = mid, l = mid + 1; 
//		}
//		return ans;
//	} else {
//		if (atk0 + s[x] >= a[1] + s[1]) return 0;
//		int l = 1, r = x; ans = 1;
//		while (l <= r) {
//			int mid = l + r >> 1;
//			if (atk0 + s[x] >= ST::queryg(mid, x)) r = mid - 1;
//			else l = mid + 1, ans = mid;
//		}
//		return ans;
//	}
//}

void upd(int &l, int &r, int nl, int nr) {
	if (r == INF || l == -INF) l = nl, r = nr;
	else {
		r = max(r, nr);
		l = min(l, nl); 
	}
}

void solve() {
	n = read(), q = read();
	for (int i = 1; i <= n; i ++) a[i] = read(), s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i ++) x[i] = read();
	x[n + 1] = x[n], x[0] = x[1];
	sgt.build(1, 1, n);  
//	for (int i = 1; i <= n; i ++) cout << sgt.query(1, i, i) << ' ';
//		cout << endl;
//	sgt.modify(1, 2, 5);
//	for (int i = 1; i <= n; i ++) cout << sgt.query(1, i, i) << ' ';
//	cout << endl;
	for (int cas = q; cas >= 1; cas --) {
		int b = read(), y = read(), r = read();
		int p = lower_bound(x + 1, x + 1 + n, y) - x;
		if (p == n + 1) { printf("%lld", b); if (cas > 1) printf(" "); continue; }
		if (x[p] - y > r) { printf("%lld", b); if (cas > 1) printf(" "); continue; }
		r -= x[p] - y;
		int op = 1, lstb = -1, lp = -INF, rp = INF;
		if (b >= a[p]) b += a[p], lstb = b, lp = p, rp = p, sgt.modify(1, p, p);
		else op = -1, lstb = b; 
//		cout << b << ' ' << p << ' ' << op << endl;
		while (true) {
			if (op == 1) {
				int ne = sgt.query1(1, p + 1, b - sgt.query(1, 1, p)); 
//				cout << ne << endl;
				if (ne == -1) ne = (a[p + 1] - sgt.query(1, 1, p) <= b - a[p] ? n + 1 : p + 1);
//				cout << ne << endl;
				if (x[ne] - x[p] > r) {
					int ed = upper_bound(x + p, x + ne + 1, x[p] + r) - x; 
					b += sgt.query(1, p + 1, ed - 1); break; 					
				} else {
					r -= x[ne] - x[p], b += sgt.query(1, p + 1, ne - 1); 
					sgt.modify(1, p + 1, ne - 1); upd(lp, rp, p + 1, ne - 1);  p = ne; 
				}
			} else {
				int ne = sgt.query2(1, p - 1, b + sgt.query(1, 1, p - 1)); 
//				cout << ne << endl;
				if (ne == -1) ne = (a[p - 1] <= b ? 0 : p - 1);
//				cout << ne << endl;
//				exit(0);
				if (x[p] - x[ne] > r) {
					int L = ne, R = p, ed = p;
					while (L <= R) {
						int mid = L + R >> 1;
						if (x[p] - x[mid] > r) ed = mid, L = mid + 1;
						else R = mid - 1;
					} 
					b += sgt.query(1, ed + 1, p - 1); break; 					
				} else {
					r -= x[p - 1] - x[ne], b += sgt.query(1, ne + 1, p - 1); 
					sgt.modify(1, ne + 1, p - 1); upd(lp, rp, ne + 1, p - 1); p = ne; 
				}				
			}
			op = -op; 
//			cout << b << ' ' << p << ' ' << op << endl;
			if (b == lstb || p == n + 1 || p == 0) break;
			lstb = b; 
		}
		printf("%lld", b); if (cas > 1) printf(" ");
		sgt.modify2(1, lp, rp); 
	}
	puts("");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), T = read();
	while (T --) solve();
	return 0;
}

/*
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/

