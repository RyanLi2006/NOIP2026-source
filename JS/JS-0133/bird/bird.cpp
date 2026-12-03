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
#define ull unsigned long long
#define smax(a, b) (a = max(a, b));
#define smin(a, b) (a = min(a, b));
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define per(i, j, k) for (int i = (j); i >= (k); ++i)
using namespace std;
// using namespace __gnu_pbds;
mt19937_64 Skmqwq(time(0) ^ clock());

const int N = 5e2 + 7;
const int M = 2.5e5 + 7;
const int P = 1e9 + 7;
const ull B = 11451477;
int c, t;
int n, p, a[N], b[N], tmp[N];
ull pw[N], val[N];
int ppw[M];
int ans = 0;
unordered_map<ull, bool> vis;
struct chg {
	int l, r, x;
}C[N];

bool cmp(chg a, chg b) {
	return (a.l == b.l && a.r == b.r && a.x == b.x);
}

inline void dfs(int x, int c) {
	if (x == c + 1) {
		ull msk = 0;
		int s = 0;
		rep(i, 1, n) msk += pw[i] * val[b[i]], s += b[i];
		// if (cmp(C[1], (chg){1, 3, 3}) && cmp(C[2], (chg){2, 2, 2}) && cmp(C[3], (chg){0 ,0, 0})) {
		// 	rep(i, 1, n) cout << b[i] << ' '; cout << '\n';
		// }
		if (!vis.count(msk)) {
			ans += ppw[s];
			vis[msk] = 1;
		}
		return ;
	}
	// C[x] = (chg){0, 0, 0};
	dfs(x + 1, c);
	rep(l, 1, n) rep(r, l, n) rep(xx, l, r) {
		rep(i, l, r) tmp[i] = b[i], b[i] = xx;
		dfs(x + 1, c);
		rep(i, l, r) b[i] = tmp[i];
	} 
}

inline void Solve() {
	vis.clear();
	ans = 0;
	cin >> n >> p;
	rep(i, 1, n) cin >> a[i], b[i] = a[i];
	rep(i, 0, n) val[i] = Skmqwq();
	pw[0] = 1, ppw[0] = 1;
	rep(i, 1, n) pw[i] = pw[i - 1] * B;
	rep(i, 1, n * n) ppw[i] = ppw[i - 1] * p % P;
	dfs(1, 6);
	cout << ans << '\n';
}
inline int qp(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % P;
		a = a * a % P, b >>= 1;
	}
	return ret;
}
inline void S() {
	cin >> n >> p;
	rep(i, 1, n) cin >> a[i];
	vector<int> f(n + 1);
	f[0] = 1;
	rep(i, 1, n) {
		f[i] = f[i - 1];
		rep(l, 1, i) {
			rep(x, l, i) {
				int c = i - l + 1;
				(f[i] += f[l - 1] * qp(p, c * x)) %= P;
			}
		}
	}
	cout << f[n] << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	cin >> c >> t;
	while (t--) {
		if (c == 1) Solve();
		else {
			S();
		}
	}

	return 0;
}
