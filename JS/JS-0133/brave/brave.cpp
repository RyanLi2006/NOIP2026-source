#include <bits/stdc++.h>
// #include <bits/extc++.h>
#define int long long
// #define ll long long
#define pii pair<int, int>
#define fi first
#define se second
#define mkp make_pair
#define eb emplace_back
#define pb push_back
#define all(v) v.begin(),v.end()
#define INF (1e9)
#define oo (1e18)
#define smax(a, b) (a = max(a, b));
#define smin(a, b) (a = min(a, b));
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define per(i, j, k) for (int i = (j); i >= (k); ++i)
using namespace std;
// using namespace __gnu_pbds;
mt19937_64 Skmqwq(time(0) ^ clock());

const int N = 5e5 + 7;
const int K = 21;
int c, t;
int n, q;
int a[N], x[N], s[N];
int mx[K][N], pw[K], lg[N];
int mxx[K][N];

inline int qry(int l, int r) {
	int d = lg[r - l + 1];
	return max(mx[d][l], mx[d][r - pw[d] + 1]);
}
inline int qryy(int l, int r) {
	int d = lg[r - l + 1];
	return max(mxx[d][l], mxx[d][r - pw[d] + 1]);
}
inline bool chkr(int l, int r, int b, int t) {
	int maxn = qry(l, r);
	bool f1 = (b - s[l - 1] >= maxn);
	bool f2 = (t >= x[r] - x[l]);
	return (f1 && f2);
}
inline bool chkl(int l, int r, int b, int t) {
	int maxn = qryy(l, r);
	bool f1 = (b + s[r] >= maxn);
	bool f2 = (t >= x[r] - x[l]);
	return (f1 && f2);
}

inline void Solve() {
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
	rep(i, 1, n) cin >> x[i];
	rep(i, 1, n) mx[0][i] = a[i] - s[i - 1], mxx[0][i] = a[i] + s[i];
	pw[0] = 1;
	rep(i, 1, 20) pw[i] = pw[i - 1] << 1;
	lg[1] = 0;
	rep(i, 2, n) lg[i] = lg[i >> 1] + 1;
	rep(j, 1, 20) rep(i, 1, n) if (i + pw[j] - 1 <= n) {
		mx[j][i] = max(mx[j - 1][i], mx[j - 1][i + pw[j - 1]]);
		mxx[j][i] = max(mxx[j - 1][i], mxx[j - 1][i + pw[j - 1]]);
	}
	rep(i, 1, q) {
		int b, y, t;
		cin >> b >> y >> t;
		int ip = lower_bound(x + 1, x + 1 + n, y) - x;
		if (t < x[ip] - y || y > x[n]) {
			cout << b << ' ';
			continue;
		}
		int cur = b; t -= (x[ip] - y);
		int L = ip - 1, R = ip;
		int l, r, bst;
		bool st = 1;
		// cout << chkr(1, 2, 1, t) << '\n';
		while (t >= 0) {
			// r
			l = R, r = n, bst = -1;
			while (l <= r) {
				int mid = l + r >> 1;
				if (chkr(R, mid, cur, t)) {
					bst = mid, l = mid + 1;
				} else {
					r = mid - 1;
				}
			}
			// cout << '*' << bst << '\n';
			if (st && bst == -1) {
				t -= x[R] - x[L];
			} else if (bst == -1) {
				break;
			} else {
				cur += s[bst] - s[R - 1];
				t -= x[bst] - x[R], R = bst + 1;
				if (bst == n) break;
				t -= x[bst + 1] - x[bst] + x[bst + 1] - x[L];
			}		
			st = 0;
			if (t < 0) break;
			// l
			l = 1, r = L, bst = -1;
			while (l <= r) {
				int mid = l + r >> 1;
				if (chkl(mid, L, cur, t)) {
					bst = mid, r = mid - 1;
				} else {
					l = mid + 1;
				}
			}
			if (bst == -1) break;
			cur += s[L] - s[bst - 1];
			t -= x[L] - x[bst], L = bst - 1;
			if (bst == 1) break;
			t -= x[bst] - x[bst - 1] + x[R] - x[bst - 1];
			if (t < 0) break;
		}
		cout << cur << ' ';
	}
	cout << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> c >> t;
	while (t--) Solve();

	return 0;
}
