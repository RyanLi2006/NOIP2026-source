#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 550;
const int Mod = 1000000007;
int a[N];
long long f[N][N][3][3], pw[N * N];
ll power(ll a, ll b) {
	ll ans = 1;
	while (b) {
		if (b & 1) {
			ans = ans * a % Mod;
		}
		a = a * a % Mod;
		b >>= 1;
	}
	return ans;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		int n, p;
		scanf("%d%d", &n, &p);
		pw[0] = 1;
		for (int i = 1; i <= n * n; i++) {
			pw[i] = pw[i - 1] * p;
		}
		memset(f, 0, sizeof(f));
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i]);	
			f[i][i][0][0] = power(p, a[i]);
			f[i][i][1][1] = pw[i];
//			f[i][i - 1][0][0] = f[i][i - 1][0][1] = 1;
		}
		for (int len = 2; len <= n; len++) {
			for (int l = 1; l + len - 1 <= n; l++) {
				int r = l + len - 1;
				for (int k = l; k < r; k++) {
					f[l][r][0][0] += f[l][k][0][1] * f[k + 1][r][1][0] % Mod;
					f[l][r][0][0] %= Mod;
					f[l][r][0][0] += f[l][k][0][0] * f[k + 1][r][0][0] % Mod;
					f[l][r][0][0] %= Mod;
					f[l][r][0][1] += f[l][k][0][1] * f[k + 1][r][1][1] % Mod;
					f[l][r][0][1] %= Mod;
					f[l][r][0][1] += f[l][k][0][0] * f[k + 1][r][0][1] % Mod;
					f[l][r][0][1] %= Mod;
					f[l][r][1][1] += f[l][k][1][1] * f[k + 1][r][1][1] % Mod;
					f[l][r][1][1] %= Mod;
					f[l][r][1][1] += f[l][k][1][0] * f[k + 1][r][0][1] % Mod;
					f[l][r][1][1] %= Mod;
					f[l][r][1][0] += f[l][k][1][1] * f[k + 1][r][1][1] % Mod;
					f[l][r][1][0] %= Mod;
					f[l][r][1][0] += f[l][k][1][0] * f[k + 1][r][0][1] % Mod;
					f[l][r][1][0] %= Mod;
//					f[l][r][0][1] += f[l][k][0][1] * f[k + 1][r][1][0] % Mod;
//					ll ppp = 1;
					for (int j = k; j >= l; j--) {
//						ppp *= pw[k + 1];
//						ppp %= Mod;
						if (j == l) {
							f[l][r][0][0] += pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][0] % Mod;
							f[l][r][0][1] += pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][1] % Mod;
							f[l][r][1][0] += pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][0] % Mod;
							f[l][r][1][1] += pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][1] % Mod;							
						} else {
							f[l][r][0][0] += (f[l][j - 1][0][1] + f[l][j - 1][0][0]) * pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][0] % Mod;
							f[l][r][0][1] += (f[l][j - 1][0][1] + f[l][j - 1][0][0]) * pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][1] % Mod;
							f[l][r][1][0] += (f[l][j - 1][1][1] + f[l][j - 1][1][0]) * pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][0] % Mod;
							f[l][r][1][1] += (f[l][j - 1][1][1] + f[l][j - 1][1][0]) * pw[(k + 1) * (k - j + 1)] % Mod * f[k + 1][r][1][1] % Mod;							
						}
					}
//					ppp = 1;
					for (int j = k + 1; j <= r; j++) {
//						ppp *= pw[k];
//						ppp %= Mod;
						if (j == r) {
							f[l][r][0][0] += (f[l][k][0][1]) * pw[(k) * (j - k)] % Mod;
							f[l][r][0][1] += (f[l][k][0][1]) * pw[(k) * (j - k)] % Mod;
							f[l][r][1][0] += (f[l][k][1][1]) * pw[(k) * (j - k)] % Mod;
							f[l][r][1][1] += (f[l][k][1][1]) * pw[(k) * (j - k)] % Mod;							
						} else {
							f[l][r][0][0] += (f[l][k][0][1]) * pw[(k) * (j - k)] % Mod * (f[j + 1][r][1][0] + f[j + 1][r][0][0]) % Mod;
							f[l][r][0][1] += (f[l][k][0][1]) * pw[(k) * (j - k)] % Mod * (f[j + 1][r][1][1] + f[j + 1][r][0][1]) % Mod;
							f[l][r][1][0] += (f[l][k][1][1]) * pw[(k) * (j - k)] % Mod * (f[j + 1][r][1][0] + f[j + 1][r][0][0]) % Mod;
							f[l][r][1][1] += (f[l][k][1][1]) * pw[(k) * (j - k)] % Mod * (f[j + 1][r][1][1] + f[j + 1][r][0][1]) % Mod;							
						}
					}
				}
			}
		}
		cout << (f[1][n][0][0] + f[1][n][0][1] + f[1][n][1][0] + f[1][n][1][1]) % Mod <<endl;
	}
	return 0;
}
