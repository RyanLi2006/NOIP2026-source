#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i ++)
#define per(i, a, b) for (int i = (a); i >= (b); i --)
int n, p;
const int N = 505, mod = 1e9 + 7;
int sum[N];
int a[N];
int po[N * N];
int f[N][N][2];
struct node {
	int l, r, v;
} pt[55];
int b[N];
int id[N];
int pp[N];
#define ull unsigned long long
const ull base = 131;
ull gethsh() {
	ull now = 0;
	rep(i, 1, n) now = now * base + b[i];
	return now;
}
map <ull, int> mp;
void calc(int x) {
	rep(i, pt[x].l, pt[x].r) {
		b[i] = pt[x].v;
	}
}
void solve() {
	cin >> n >> p;
	po[0] = 1;
	rep(i, 1, n * n) po[i] = po[i - 1] * p % mod;
	rep(i, 1, n) {
		rep(j, 1, n) {
			f[i][j][0] = f[i][j][1] = 0;
		}
	}
	rep(i, 1, n) cin >> a[i], sum[i] = (sum[i - 1] + a[i]) % mod;
	if(n <= 3) {
		mp.clear();
		int cnt = 0;
		rep(i, 1, n) {
			rep(j, i, n) {
				rep(k, i, j) pt[++ cnt] = {i, j, k};
			}
		}
		int ans = 0;
		rep(i, 0, (1ll << cnt) - 1) {
			int len = 0;
			rep(j, 1, cnt) {
				if((i >> (j - 1)) & 1) id[++ len] = j, pp[len] = len;
			}
			if(!len) {
				rep(j, 1, n) b[j] = a[j];
				int v = accumulate(b + 1, b + n + 1, 0ll);
				ans = (ans + po[v]) % mod;
				mp[gethsh()] = 1;
				// rep(j, 1, n) cout << b[j] << ' ';
				// cout << endl;
				// cout << v << ' ' << po[v] << endl;
			}
			else {
				do {
					rep(j, 1, n) b[j] = a[j];
					rep(i, 1, len) {
						calc(id[pp[i]]);
					}
					if(!mp.count(gethsh())) {
						mp[gethsh()] = 1;
						int v = accumulate(b + 1, b + n + 1, 0ll);
						ans = (ans + po[v]) % mod;
						// rep(j, 1, n) cout << b[j] << ' ';
						// cout << endl;
						// cout << v << ' ' << po[v] << endl;
					}
				} while (next_permutation(pp + 1, pp + len + 1));
			}
		}
		cout << ans << endl;
		return ;
	}
	rep(i, 1, n) {
		if(!a[i]) f[i][i][0] = 1;
		f[i][i][1] = po[i];
		if(a[i] && i != a[i]) f[i][i][1] = (f[i][i][1] + po[a[i]]) % mod;
	}
	rep(len, 2, n) {
		rep(i, 1, n - len + 1) {
			int j = i + len - 1;
			// if(!a[i]) f[i][j][0] = (f[i][j][0] + (f[i + 1][j][1] + f[i + 1][j][0]) % mod) % mod;
			// if(!a[j]) f[i][j][0] = (f[i][j][0] + (f[i][j - 1][1] + f[i][j - 1][0]) % mod) % mod;
			rep(k, i + 1, j) {
				if(a[i] != k) f[i][j][1] = (f[i][j][1] + f[i + 1][j][1] * po[k] % mod) % mod;
			}
			rep(k, i, j - 1) {
				if(a[j] != k) f[i][j][1] = (f[i][j][1] + f[i][j - 1][1] * po[k] % mod) % mod;
			}
			rep(k, i, j - 1) {
				f[i][j][1] = (f[i][j][1] + f[i][k][1] * f[k + 1][j][1] % mod) % mod;
			}
			rep(k, i, j - 1) {
				f[i][j][0] = (f[i][j][0] + (f[i][k][1] * f[k + 1][j][0] % mod)) % mod;
			}
			if(i == 1) {
				rep(k, i, j - 1) {
					f[i][j][0] = (f[i][j][0] + (f[i][k][0] * f[k + 1][j][1] % mod)) % mod;
				}
			}
		}
	}
	int ans = (f[1][n][0] + f[1][n][1]) % mod;
	// rep(i, 1, n) {
	// 	rep(j, i, n) {
	// 		cout << "Range: " << i << ' ' << j << ' ' << f[i][j][0] << ' ' << f[i][j][1] << endl;
	// 	}
	// }
	cout << ans << endl;
}
signed main(void) {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int tt, cid;
	cin >> cid;
	cin >> tt;
// tt = 1;
	while (tt --) solve();
	return 0;
} 