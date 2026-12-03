#include <bits/stdc++.h>
#define int long long
#define mid ((L + R) >> 1)
using namespace std;
const int N = 5e5 + 5;
int b,y,t,n,q;
int a[N],x[N],pre[N],lg[N],suf[N];
struct node {
	int st[21][N];
	void init () {
		for (int i = 1; (1 << i) <= n; i++)
			for (int j = 1; j + (1 << i) - 1 <= n; j++) 
				st[i][j] = max(st[i-1][j], st[i-1][j+(1<<(i-1))]);
 	}
	inline int get (int l, int r) {
		int k = lg[r-l+1];
		return max(st[k][l], st[k][r-(1<<k)+1]);
	}
}tq,th;
int Q (int v) {
	int L = 0, R = n + 1;
	while (L + 1 < R) {
		if (x[mid] >= v) R = mid;
		else L = mid;
	}
	return R;
}
int P (int v) {
	int L = 0, R = n + 1;
	while (L + 1 < R) {
		if (x[mid] <= v) L = mid;
		else R = mid;
	}
	return L;
}
int ql (int p, int x) {
	int L = 0, R = p + 1;
	while (L + 1 < R) {
		if (th.get(mid, p) > x) L = mid;
		else R = mid;
	}
	return L;
}
int qr (int p, int x) {
	int L = p - 1, R = n + 1;
	while (L + 1 < R) {
		if (tq.get(p, mid) > x) R = mid;
		else L = mid;
	}
	//cout << p << ' '  << x << ':' << R << '\n';
	return R;
}
void init () {
	pre[0] = suf[n+1] = 0;
	for (int i = 1; i <= n; i++) pre[i] = pre[i-1] + a[i];
	for (int i = n; i >= 1; i--) suf[i] = suf[i+1] + a[i];
	for (int i = 2; i <= n; i++) lg[i] = lg[i>>1] + 1;
	for (int i = 1; i <= n; i++) tq.st[0][i] = a[i] - pre[i-1];
	for (int i = 1; i <= n; i++) th.st[0][i] = a[i] - suf[i+1];
	tq.init(); th.init();
}
int query () {
	cin >> b >> y >> t;
	int l = Q(y) - 1, r = l + 1, op = 1;
	int lstl = -1, lstr = -1;
	while (1) {
		if (op == 1) {
			r = qr(r, b - pre[l]);
			if (t < x[r] - y) {
				r = max(P(y + t) + 1, lstr); 
				break;
			}
			t -= x[r] - y, y = x[r];
			if (r == n + 1) break;
		}
		else {
			l = ql(l, b - suf[r]);
			if (t < y - x[l]) {
				l = min(Q(y - t) - 1, lstl); 
				break;
			}
			t -= y - x[l], y = x[l];
			if (l == 0) break;
		}
		op ^= 1;
		if (lstl == l && lstr == r)
			break;
		lstl = l, lstr = r;
	} 
	return b + pre[r-1] - pre[l];
}
void work () {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[0] = x[1], x[n+1] = x[n];
	init();
	while (q--) cout << query() << ' ';
	cout << '\n';
}
signed main () {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int op,T;
	cin >> op >> T;
	while (T--) 
		work();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000



 */
