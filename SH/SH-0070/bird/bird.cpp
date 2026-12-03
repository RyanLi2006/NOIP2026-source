#include <iostream>
using namespace std;

typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5005;
const int N2 = 2500005;
int n, a[N]; ll p, f[N][N], g[N];
ll qpow(ll x, ll y) {
	ll res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod; y >>= 1;
	}
	return res;
}
ll diff[N], b[N], bfans;
void dfs(int dep) {
	if (dep > n) {
		ll S = 0;
		bool ok = 1;
		for (int i = 1; i <= n; i ++) {
			if (b[i] == 0 && a[i] != 0) {
				ok = 0;
			}
			S += b[i];
			//if (b[i] != a[i] && b[i] != i) {
				//if (b[i] < i) diff[b[i] + 1] ++, diff[i + 1] --;
				//else diff[i + 1] ++, diff[b[i]] --;
			//}
		}
		for (ll i = 1; i <= n; i ++) {
			for (int j = i + 1; j <= n; j ++) {
				if (b[i] == j && b[j] == i) ok = 0;
				for (int k = min(i, b[i]); k <= max(i, b[i]); k ++) {
					if (b[k] != a[k] && b[k] != b[i]) ok = 0;
				}
				//if ((b[i] != a[i] || b[j] != a[j]) && b[i] > i && b[j] < j && b[i] > b[j]) ok = 0;
			}
		}
		//for (int i = 1; i <= n; i ++) {
			//diff[i] += diff[i - 1];
			//if (diff[i] > 0 && b[i] == 0) ok = 0;
			//if (diff[i] > 1) ok = 0;
		//}
		if (ok) {
			//for (int i = 1; i <= n; i ++)
				//printf("%lld ", b[i]);
			//printf("\n");
			bfans = (bfans + qpow(p, S) % mod) % mod;
		}
		return;
	}
	for (int i = 0; i <= n; i ++) {
		b[dep] = i;
		dfs(dep + 1);
	}
}
void solve() {
	scanf("%d %lld", &n, &p);
	//powp[0] = 1;
	//for (int i = 1; i <= n * n; i ++)
		//powp[i] = powp[i - 1] * p % mod;
	for (int i = 1; i <= n; i ++) {
		scanf("%d", &a[i]);
		for (int j = 0; j <= n; j ++)
			f[i][j] = 0;
		g[i] = 0;
	}
	if (n <= 6) {
		bfans = 0;
		dfs(1);
		printf("%lld\n", bfans);
		return;
	}
	f[0][0] = 1; // ????????
	g[0] = 1;
	for (int i = 1; i <= n; i ++) {
		for (int j = 0; j <= n; j ++) {
			if (j == 0) {
				if (a[i] == 0)
					f[i][j] = g[i - 1] * qpow(p, j) % mod;
				else
					f[i][j] = 0;
			} else {
				if (j == a[i] && j != i) {
					f[i][j] = g[i - 1] * qpow(p, j) % mod;
				} else {
					if (j == i) {
						for (int k = 1; k <= j; k ++)
							f[i][j] = (f[i][j] + g[k - 1] * qpow(p, (i - k + 1) * j) % mod) % mod;
					} else if (j < i) {
						for (int k = 1; k <= j; k ++)
							f[i][j] = (f[i][j] + g[k - 1] * qpow(p, (i - k + 1) * j) % mod) % mod;
					} else { // j > i
						f[i][j] = 0;
					}
				}
			}
			g[i] = (g[i] + f[i][j]) % mod;
			//printf("f[%d][%d] = %lld\n", i, j, f[i][j]);
		}
	}
	ll ans = 0;
	for (int i = 0; i <= n; i ++)
		ans = (ans + f[n][i]) % mod;
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T; scanf("%d %d", &c, &T);
	while (T--) solve();
	return 0;
}
