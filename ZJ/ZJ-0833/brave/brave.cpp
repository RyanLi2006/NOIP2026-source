/*
一个好像非常重要的性质，最多折返 log 次
log^2 好像刚好可以过
直接暴力折返二分好像是 log^2
考虑分析性质

我好像会 T2 了？感觉需要注意常数。
*/

#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5, K = 19, inf = 0x3f3f3f3f3f3f3f3f;
int n, q, a[N], s[N], X[N], st[N][K], lg2_[N];

int gm(int l, int r) {
    int k = lg2_[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}
int bs_r(int ql, int qr, int x) {
    int p = ql, l = ql, r = qr;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (gm(ql, mid) > x) p = mid, r = mid - 1;
        else l = mid + 1;
    }
    return p;
}
int bs_l(int ql, int qr, int x) {
    int p = qr, l = ql, r = qr;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (gm(mid, qr) > x) p = mid, l = mid + 1;
        else r = mid - 1;
    }
    return p;
}
int nxt(int i, int x) {
    int p = i;
    while (s[p - 1] - s[i] + x >= a[p])
		p = bs_r(p + 1, n, s[p] - s[i] + x);
    return p;
}
int pre(int i, int x) {
	int p = i;
	while (s[i - 1] - s[p] + x >= a[p])
		p = bs_l(0, p - 1, s[p - 1] - s[i - 1] + x);
	return p;
}
int pos_r(int x) {
	int l = 0, r = n, p = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (X[mid] <= x) p = mid, l = mid + 1;
		else r = mid - 1;
	}
	return p;
}
int pos_l(int x) {
	int l = 0, r = n, p = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (X[mid] >= x) p = mid, r = mid - 1;
		else l = mid + 1;
	}
	return p;
}

int cnt;
void solve() {
	++cnt;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i], s[i] = st[i][0] = a[i];
    for (int i = 1; i <= n; i++) cin >> X[i];
    n++;
    X[0] = -inf, X[n] = st[0][0] = st[n][0] = a[0] = a[n] = inf;
    for (int i = 1; i <= n; i++) s[i] += s[i - 1];

    for (int j = 1; j < K; j++)
        for (int i = 0; i + (1 << j) - 1 <= n; i++)
            st[i][j] = max(st[i][j - 1], st[i + (1 << j) - 1][j - 1]);
            
//    cout << pre(5, 4) << '\n';

//	if (cnt == 72) {
//		cerr << n - 1 << ' ' << q << '\n';
//		for (int i = 1; i <= n - 1; i++) cerr << a[i] << ' ';
//		cerr << '\n';
//		for (int i = 1; i <= n - 1; i++) cerr << X[i] << ' ';
//	}

	while (q--) {
		int x, y, t, l, r; cin >> x >> y >> t;
		l = r = pos_r(y);
		bool dir = true, flg = true, hvl = false, hvr = false;
		int lst_l[2] = {-1, y}, lst_r[2] = {-1, y};
		while (true) {
			if (dir) {
				int p = nxt(r, x + max(s[r - 1] - s[l], 0ll));
				int ps = X[p] - X[l];
//				cout << p << ' ' << ps << '\n';
				if (flg) ps = X[p] - y;
				if (t >= ps) {
					t -= ps;
					r = p;
				} else {
					if (flg) p = pos_r(y + t);
					else p = pos_r(X[l] + t);
					if (p >= r) hvr = true;
					r = max(r, p);
					break;
				}
			} else {
//				cout << l << ' ' << r << '\n';
				int p = pre(l, x + max(s[r - 1] - s[l], 0ll));
//				cout << l << ' ' << x + max(s[r - 1] - s[l], 0ll) << '\n';
				int ps = X[r] - X[p];
				if (t >= ps) {
					t -= ps;
					l = p;
				} else {
					p = pos_l(X[r] - t);
					if (p <= l) hvl = true;
					l = min(l, p);
					break;
				}
			}
//			cout << dir << ' ' << l << ' ' << r << '\n';
			lst_l[dir] = l, lst_r[dir] = r;
			dir = !dir;
			if (lst_l[dir] == l && lst_r[dir] == r) break;
		}
		int ans = 0;
		ans = max(s[r - !hvr] - s[l - hvl], 0ll) + x;
		cout << ans << ' ';
	}
	cout << '\n';
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);

    for (int i = 2; i < N; i++) lg2_[i] = lg2_[i >> 1] + 1;

    int c, t; cin >> c >> t;
    while (t--) solve();

    return 0;
}

/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
