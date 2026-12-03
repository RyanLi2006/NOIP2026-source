#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define allc(v) (v).begin(), (v).end() 
#define SZ(v) int((v).size())
#define PII pair<int, int>
#define popc(x) __builtin_popcount((x))
#define PB push_back
#define FI first
#define SE second
#define MP make_pair
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
bool Mbe;
template<typename A, typename B>
void chkmax(A &a, B b) { a = (a > b) ? a : b; }
template<typename A, typename B>
void chkmin(A &a, B b) { a = (a < b) ? a : b; }
namespace lyl {
	const int N = 5e3 + 5;
	const int mod = 1e9 + 7;
	inline int adds(int x, int y) { return x + y >= mod ? x + y - mod : x + y; }
	inline void add(int &x, int y) { x = x + y >= mod ? x + y - mod : x + y; }
	inline int decs(int x, int y) { return x >= y ? x - y : x + mod - y; }
	inline void dec(int &x, int y) { x = x >= y ? x - y : x + mod - y; }
	inline int muls(int x, int y) { return 1ull * x * y % mod; }
	inline void mul(int &x, int y) { x = 1ull * x * y % mod; }
	inline int qpow(int x, int y) {
		int res = 1;
		while (y) {
			if (y & 1) mul(res, x);
			mul(x, x), y >>= 1;
		}
		return res;
	}
	int n, p, pw[N * N], f[N], dp[N], g[N], a[N], h[N][2], pre[N * N], gl[N], ans;
	map<int, int> mp;
	void dfs() {
		int cur = 0, sum = 0;
		FOR (i, 1, n) cur = cur * (n + 1) + a[i], sum += a[i];
		if (!mp[cur]) mp[cur] = 1, add(ans, pw[sum]);
		else return;
		vector<int> tmp(n + 1, 0);
		FOR (i, 1, n) tmp[i] = a[i];
		FOR (x, 1, n) {
			FOR (l, 1, x) {
				FOR (r, x, n) {
					FOR (i, l, r) a[i] = x;
					dfs();
					FOR (i, l, r) a[i] = tmp[i];
				}
			}
		}
	}
	bool flag[1 << 16];
	int rf[N][N], mx[1 << 16], mn[1 << 16], prod[1 << 16];
	void solve(int cid) {
		cin >> n >> p; pw[0] = 1, pre[0] = 0;
		FOR (i, 1, n * (n + 1)) pw[i] = muls(pw[i - 1], p), pre[i] = adds(pre[i - 1], pw[i]);
		FOR (i, 1, n) cin >> a[i];
		if (n <= 6) {
			ans = 0;
			mp.clear();
			dfs();
			cout << ans << '\n';
			return;
		}
		g[1] = p, gl[1] = 0, g[0] = gl[0] = 1;
		FOR (i, 2, n) {
			// 第一段长度是 j 
			FOR (j, 0, i - 1) {
				h[j + 1][0] = muls(muls(pre[j + 1], g[j]), decs(pre[i - 1], pre[j + 1]));
				h[j + 1][1] = 0;
			}
//			 合并 
			FOR (j, 2, i - 1) {
				add(h[j][0], muls(adds(h[j - 1][0], h[j - 1][1]), decs(pre[i - 1], pre[j])));
				FOR (k, 2, j) 
					add(h[j][1], muls(h[k - 1][0], muls(pw[(j - k + 1) * (k - 1)], g[j - k + 1])));
			}
			g[i] = adds(adds(h[i - 1][0], h[i - 1][1]), muls(pre[i], g[i - 1]));
		}
		FOR (i, 1, n) {
			FOR (j, 1, i) h[j][0] = 0;
			h[0][0] = 1;
			FOR (j, 1, i) {
				h[j][0] = muls(h[j - 1][0], decs(pre[i], pre[j]));
				add(h[j][0], g[j]);
				FOR (k, 2, j) add(h[j][0], muls(muls(pw[(j - k + 1) * (k - 1)], g[j - k + 1]), muls(decs(pre[i], pre[k - 1]), h[k - 2][0])));
			}
			f[i] = h[i][0];
		}
		if (cid == 3) {
			cout << f[n] << '\n';
			return;
		}
		if (cid >= 6 && cid <= 9) {
			FOR (i, 1, (1 << n) - 1) {
				flag[i] = 1, prod[i] = 1, mx[i] = 0, mn[i] = n + 1;
				FOR (x, 1, n) {
					if (!(i >> x - 1 & 1)) continue;
					mul(prod[i], pw[a[x]]), chkmax(mx[i], a[x]), chkmin(mn[i], a[x]);
					FOR (y, x + 1, n){
						if (!(i >> y - 1 & 1)) continue;
						if (!a[x] || !a[y]) flag[i] = 0;
						if (a[x] >= y && a[y] <= x) flag[i] = 0;
					}
				}
			}
			FOR (l, 1, n) FOR (r, l, n) rf[l][r] = muls(pw[(l - 1) * (r - l + 1)], f[r - l + 1]);
			ROF (l, n, 1) {
				FOR (r, l, n) {
					int ptn = (1 << r - 1) - (1 << l - 1);
					FOR (i, 1, (1 << n) - 1) {
						if ((ptn & i) != i || mn[i] < l || mx[i] > r || !flag[i]) continue;
						FOR (p, 0, n - 1) flag[p + 1] = i >> p & 1;
						int pr = prod[i], lst = l - 1;
						FOR (p, l, r) {
							if (!flag[p]) continue;
							if (lst < p - 1) mul(pr, rf[lst + 1][p - 1]);
							lst = p;
						}
						if (lst < r) mul(pr, rf[lst + 1][r]);
						dec(rf[l][r], pr);
					}
				}
			}
			dp[0] = 1;
			FOR (i, 1, n) {
				dp[i] = adds(muls(pw[a[i]], dp[i - 1]), rf[1][i]);
				FOR (j, 2, i) 
					add(dp[i], muls(muls(dp[j - 2], pw[a[j - 1]]), rf[j][i]));
			}
			cout << dp[n] << '\n';
			return;
		}
		dp[0] = 1;
		FOR (i, 1, n) {
			dp[i] = adds(dp[i - 1], f[i]);
			FOR (j, 2, i) 
				add(dp[i], muls(dp[j - 2], muls(pw[(i - j + 1) * (j - 1)], f[i - j + 1])));
		}
		cout << dp[n] << '\n';
	} 
}
bool Meb;
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int cid, T; cin >> cid >> T;
	FOR (_, 1, T) lyl::solve(cid);
//	cerr << "Space: " << fabs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
//	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
/*
6 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
*/
