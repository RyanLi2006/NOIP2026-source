#include <bits/stdc++.h>
using namespace std;

 const int N = 5005;
// const int V = ;
 const int mod = 1e9 + 7;

typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef vector <int> vi;
typedef vector <pii> vpi;
#define fi first
#define se second
#define pb push_back
#define ili inline int
#define ilv inline void
#define all(x) x.begin(), x.end()
#define All(a, n) a + 1, a + n + 1

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define repr(i, a, b) for (int i = (a); i < (b); ++i)
#define per(i, a, b) for (int i = (a); i >= (b); --i)

template <class T> ilv ckmn(T &a, T b) { (a > b) && (a = b); }
template <class T> ilv ckmx(T &a, T b) { (a < b) && (a = b); }

template <class T> ilv rd(T &a, int c = 0) {
	while (!isdigit(c = getchar()));
	for (a = 0; isdigit(c); c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
}
template <class T> void wrt(T x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}

int qpw(int a, int b) {
	int R = 1;
	for (; b; b >>= 1) {
		if (b & 1) R = 1ll * R * a % mod;
		a = 1ll * a * a % mod;
	}
	return R;
}
ilv ad(int &a, int b) { (a += b) >= mod && (a -= mod); }
ilv da(int &a, int b) { (a -= b) < 0 && (a += mod); }

int cs;
int n, p, a[N];
int va1[N], va2[N];

namespace Sol1 {
	const int N = 505;
	int f[N][N], g1[N];
	void main() {
		memset(f, 0, sizeof(f));
		rep(i, 1, n + 1) f[i][i - 1] = f[i][i - 1] = 1;
		per(l, n, 1) {
			memset(g1, 0, sizeof(g1));
			g1[l - 1] = 1;
			rep(r, l, n) {
				rep(k, l - 1, r - 1) {
					if (k == l - 1) {
						if (r == l) {
							ad(g1[r], 1ll * g1[k] * va1[l] % mod);
						} else {
							ad(g1[r], 1ll * g1[k] * va1[l] % mod * (va2[r - 1] - va2[l] + mod) % mod * f[l + 1][r - 1] % mod);
						}
					} else {
						ad(g1[r], 1ll * g1[k] * (va2[k] - va2[l - 1] + mod) % mod * f[k + 1][r - 1] % mod);
					}
				}
				f[l][r] = 1ll * (va2[r] - va2[l] + mod) * f[l + 1][r] % mod;
//				cout << l << " " << r << " " << f[l][r][0] << "  " << g1[1] << endl;
				rep(k, l, r) ad(f[l][r], 1ll * g1[k] * f[k + 1][r] % mod);
//				cout << l << " " << r << " " << f[l][r] << endl;
			}
		}
		if (cs == 3) {
			wrt(f[1][n]), putchar(10);
		} else if (cs == 4 || cs == 5 || cs == 10 || cs == 12 || cs == 13) {
			memset(g1, 0, sizeof(g1));
			g1[0] = 1;
			rep(i, 1, n) {
				rep(j, i, n) {
					if (i == 1) ad(g1[j], 1ll * g1[i - 1] * f[i][j] % mod);
					else ad(g1[j], 1ll * g1[i - 2] * f[i][j] % mod * va1[0] % mod);
				}
				ad(g1[i], 1ll * g1[i - 1] * va1[0] % mod);
//				cout << i << "  " << g1[i] << endl;
			}
			wrt(g1[n]), putchar(10);
		}
	}
}

namespace Sol3 {
	const int N = 505;
	int f[N][N], ff[N][N], g1[N];
	void main() {
//		puts("aa");
		memset(f, 0, sizeof(f));
		memset(ff, 0, sizeof(ff));
		rep(i, 1, n + 1) f[i][i - 1] = ff[i][i - 1] = 1;
		per(l, n, 1) {
			memset(g1, 0, sizeof(g1));
			g1[l - 1] = 1;
			rep(r, l, n) {
				rep(k, l - 1, r - 1) {
					if (k == l - 1) {
						if (r == l) {
							ad(g1[r], 1ll * g1[k] * va1[l] % mod);
						} else {
							ad(g1[r], 1ll * g1[k] * va1[l] % mod * (va2[r - 1] - va2[l] + mod) % mod * f[l + 1][r - 1] % mod);
						}
					} else {
						ad(g1[r], 1ll * g1[k] * (va2[k] - va2[l - 1] + mod) % mod * f[k + 1][r - 1] % mod);
					}
				}
				f[l][r] = 1ll * (va2[r] - va2[l] + mod) * f[l + 1][r] % mod;
				rep(k, l, r) ad(f[l][r], 1ll * g1[k] * f[k + 1][r] % mod);
			}
		}
		per(l, n, 1) {
			memset(g1, 0, sizeof(g1));
			g1[l - 1] = 1;
			rep(r, l, n) {
				rep(k, l - 1, r - 1) {
					ad(g1[r], 1ll * g1[k] * ff[k + 1][r - 1] % mod * (a[r] == 0 ? 0 : va1[a[r]]) % mod);
				}
				ff[l][r] = f[l][r];
				rep(k, l, r) da(ff[l][r], 1ll * g1[k] * ff[k + 1][r] % mod);
				cout << l << " " << r << " " << ff[l][r] << endl;
			}
		}
		memset(g1, 0, sizeof(g1));
		g1[0] = 1;
		rep(i, 1, n) {
			rep(j, i, n) {
				ad(g1[j], 1ll * g1[i - 1] * ff[i][j] % mod);
			}
			ad(g1[i], 1ll * g1[i - 1] * va1[a[i]] % mod);
		}
		wrt(g1[n]), putchar(10);
	}
}

namespace Sol2 {
	int b[N];
	int ans = 0;
	int cc(int l, int r) {
		if (l > r) return 1;
		rep(j, l, r) if (!b[j] || b[j] < l || b[j] > r) return 0;
		rep(i, l, r) rep(j, i + 1, r) {
			if (b[i] >= j && b[j] <= i) return 0;
		}
		return 1;
	}
	void dfs(int f) {
		if (f > n) {
			rep(i, 1, n) if (!b[i] && a[i]) return;
//				rep(i, 1, n) cout << b[i] << "  "; cout << e/ndl;
			vi vv;
			rep(i, 1, n) if (a[i] == b[i]) vv.pb(i);
//			for (auto x : vv) cout << "  " << x; cout << endl;
			int ccc = 0;
			repr(i, 0, 1 << vv.size()) {
				vi v2;
				v2.pb(0);
				repr(j, 0, vv.size()) if (i >> j & 1) v2.pb(vv[j]);
				v2.pb(n + 1);
				int chk = 1;
				repr(i, 0, v2.size() - 1) chk &= cc(v2[i] + 1, v2[i + 1] - 1);
				ccc |= chk;
			}
			if (ccc) {
//				rep(i, 1, n) cout << b[i] << " "; cout << endl;
				int sm = 0; rep(i, 1, n) sm += b[i];
				ans = (ans + qpw(p, sm)) % mod;
			}
			return;
		}
		rep(i, 0, n) b[f] = i, dfs(f + 1);
	}
	void main() {
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
}

void solve() {
	rd(n), rd(p);
	rep(i, 1, n) rd(a[i]);
	rep(i, 0, n) va1[i] = qpw(p, i), va2[i] = ((i ? va2[i - 1] : 0) + va1[i]) % mod;
//	puts("aa");
	if (cs <= 2) return Sol2::main();
//	puts("aa");
	if (cs <= 5 || cs == 10 || cs == 12 || cs == 13) return Sol1::main();
//	puts("aa");
//	if (cs <= 19) return Sol3::main();
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1;
	rd(cs), rd(T);
	while (T--) solve();
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
3 2 1
*/
