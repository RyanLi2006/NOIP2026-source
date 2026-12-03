#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 510, mod = 1e9 + 7;
int n, p;
int a[N];
int f[N][N], g[N][N];
int qpow(int x, int y){
	int res = 1ll;
	for (; y; (x *= x) %= mod, y >>= 1){
		if (y & 1) res = res * x % mod;
	}
	return res;
}
int sum(int x, int y){
	int res = (x + y) * (y - x + 1) / 2 % mod;
	return res;
}
void solve(){
	cin >> n >> p;
	for (int i = 1; i <= n; i ++){
		cin >> a[i];
	}
	for (int i = 1; i <= n; i ++){
		f[i][i] = g[i][i] = qpow(p, a[i]);
		if (a[i] != i){
			f[i][i] += qpow(p, i);
			f[i][i] %= mod;
			g[i][i] += qpow(p, i);
			g[i][i] %= mod;
		}
	}
	for (int i = 1; i <= n; i ++){
		for (int j = i + 1; j <= n; j ++){
			g[i][j] += g[i][j - 1] * qpow(p, sum(i, j - 1)) % mod;
			g[i][j] %= mod;
		}
	}
//	g[1][2] = (qpow(p, 2) + qpow(p, 4)) % mod;
//	g[2][3] = (qpow(p, 4) + qpow(p, 6)) % mod;
//	g[1][3] = (qpow(p, 3) + qpow(p, 4) * 2 + qpow(p, 6) + qpow(p, 7) + qpow(p, 8) * 2 + qpow(p, 9)) % mod;
	for (int len = 2; len <= n; len ++){
		for (int i = 1; i + len - 1 <= n; i ++){
			int j = i + len - 1;
			for (int k = i; k < j; k ++){
				f[i][j] += f[i][k] * g[k + 1][j];
				f[i][j] %= mod;
			}
		}
	}
	int ans = f[1][n] + g[1][n];
	ans %= mod;
	if (n == 1) ans = f[1][n];
	cout << ans << '\n';
	for (int i = 1; i <= n; i ++){
		for (int j = i; j <= n; j ++){
			f[i][j] = g[i][j] = 0;
		}
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T --){
		solve();
	}
	return 0;
}
