#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define D(i, a, b) for (int i = (a); i >= (b); --i)
#define sz(x) ((int)x.size())
#define pb push_back
#define FIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define MLE cerr<<fabs(&Med-&Mbe)/1048576.0<<"MB\n";
using namespace std;
bool Mbe;
const int N = 5005, mod = 1e9 + 7;
int C, n, p, a[N], b[N], ans;
#define pii pair<int, int>
#define fi first
#define se second
pii c[N];
int qpow(int x, int k) {
	int res = 1;
	while (k) {
		if (k & 1) res = res * x % mod;
		x = x * x % mod, k >>= 1;
	}
	return res;
}
void dfs(int u) {
	if (u > n) {
		int m = 0, sum = 0;
		F(i, 1, n) {
			if (b[i] == 0 && a[i] != 0) return;
			if (b[i] != a[i] && b[i] != i) {
				// b[i] -> i
				c[++m] = {b[i], i};
			}
			(sum += b[i]) %= mod;
		}
		F(i, 1, m) {
			int x = c[i].fi, y = c[i].se;
			F(j, 1, m) if (j != i) {
				if (x < y) {
					if (c[j].fi >= y && c[j].se >= x) {
						return;
					}
				}
				if (x > y) {
					if (c[j].fi <= y && c[j].se <= x) {
						return;
					}
				}
			}
		}
		F(i, 1, n) if (b[i] == 0) {
			F(j, 1, m) {
				if ((c[j].fi <= i && c[j].se >= i) || (c[j].fi >= 1 && c[j].se <= i)) {
					return;
				}
			}
		}
//		F(i, 1, n) cout << b[i] << ' ';
//		cout << '\n';
		(ans += qpow(p, sum)) %= mod;
		return;
	}
	F(i, 0, n) {
		b[u] = i;
		dfs(u + 1);
	}
}
void sol() {
	cin >> n >> p;
	F(i, 1, n) cin >> a[i];
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}
bool Med;
signed main() {
	FIO
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int T = 1; cin >> C >> T; while (T--) sol();
}

