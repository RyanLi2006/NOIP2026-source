#include <bits/stdc++.h>

#define rep(i, s, e) for(int i = s; i <= (e); ++i)
#define fep(i, s, e) for(int i = s; i < (e); ++i)
#define _rep(i, s, e) for(int i = s; i >= (e); --i)
#define _fep(i, s, e) for(int i = s; i > (e); --i)

#define int long long
#define pii pair<int, int>

using namespace std;

constexpr int inf = numeric_limits<int>::max() >> 1;
constexpr int ninf = numeric_limits<int>::min() >> 1;
constexpr int mod = 998244353;
constexpr double eps = 1e-9;

int n, q, a[500005], x[500005], s[500005], vl[500005], vr[500005], lft[19][500005], rgt[19][500005], stk[500005], tp;

int findl(int i, int w) {
	_rep(j, 18, 0) if(vl[lft[j][i]] <= w) i = lft[j][i];
	if(vl[i] <= w) i = lft[0][i];
	return i;
}

int findr(int i, int w) {
	_rep(j, 18, 0) if(vr[rgt[j][i]] <= w) i = rgt[j][i];
	if(vr[i] <= w) i = rgt[0][i];
	return i;
}

void solve() {
	cin >> n >> q;
	rep(i, 1, n) {
		cin >> a[i], s[i] = s[i - 1] + a[i];
		vl[i] = a[i] + s[i];
		vr[i] = a[i] - s[i - 1];
	}
	rep(i, 1, n) cin >> x[i];
	x[0] = -1e16, x[n + 1] = 1e16;
	vl[0] = vr[n + 1] = inf;
	stk[tp = 1] = 0, lft[0][0] = 0;
	rep(i, 1, n) {
		while(vl[stk[tp]] <= vl[i]) --tp;
		lft[0][i] = stk[tp], stk[++tp] = i;
	}
	rep(i, 1, 18) rep(j, 0, n) {
		lft[i][j] = lft[i - 1][lft[i - 1][j]];
	}
	stk[tp = 1] = n + 1, rgt[0][n + 1] = n + 1;
	_rep(i, n, 1) {
		while(vr[stk[tp]] <= vr[i]) --tp;
		rgt[0][i] = stk[tp], stk[++tp] = i;
	}
	rep(i, 1, 18) rep(j, 1, n + 1) {
		rgt[i][j] = rgt[i - 1][rgt[i - 1][j]];
	}
	rep(_, 1, q) {
		int u, v, w; cin >> u >> v >> w;
		int l = lower_bound(x + 1, x + n + 1, v) - x, r = l - 1;
		int i, j; bool t = 1;
		while(t) {
			i = findr(r + 1, u - s[r]);
			t = i > r + 1;
			if(x[i] - v > w) {
				j = upper_bound(x + 1, x + n + 1, v + w) - x - 1;
				u += s[j] - s[r]; break;
			} else {
				w -= x[i] - v, u += s[i - 1] - s[r], v = x[i], r = i - 1;
				if(v - x[l - 1] > w) break;
				else w -= v - x[l - 1], v = x[l - 1];
			}
			i = findl(l - 1, u + s[l - 1]);
			t = t or i < l - 1;
			if(v - x[i] > w) {
				j = lower_bound(x + 1, x + n + 1, v - w) - x;
				u += s[l - 1] - s[j - 1]; break;
			} else {
				w -= v - x[i], u += s[l - 1] - s[i], v = x[i], l = i + 1;
				if(x[r + 1] - v > w) break;
				else w -= x[r + 1] - v, v = x[r + 1];
			}
		}
		cout << u << " \n"[_ == q];
	}
	return;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> T >> T;
	while(T--) solve();
	return 0;
}