#include <bits/stdc++.h>
using namespace std;
int n, p, a[5005], f[5005][5005], F[5005], G[5005], pw[5005 * 5005], pwsum[5005][5005], mod = 1000000007;
void solve(){
	cin >> n >> p;
	for(int i = 1;i <= n;i++) cin >> a[i];
	pw[0] = 1;
	for(int i = 1;i <= n * n;i++)
		pw[i] = 1ll * pw[i - 1] * p % mod;
	for(int i = 0;i <= n;i++)
		pwsum[0][i] = 1;
	for(int i = 1;i <= n;i++){
		pwsum[i][1] = (pwsum[i - 1][1] + pw[i]) % mod;
		pwsum[i][0] = 1;
		for(int j = 2;j <= n;j++)
			pwsum[i][j] = 1ll * pwsum[i][j - 1] * pwsum[i][1] % mod;
	}
	F[0] = f[0][0] = 1;
	for(int i = 1;i <= n;i++){
		F[i] = f[i][0] = 1ll * F[i - 1] * (pwsum[i - 1][1] - 1) % mod;
		for(int j = 0;j <= i - 1;j++){
			G[j] = 0;
			for(int k = 0;k <= j;k++)
				G[j] = (G[j] + 1ll * f[j][k] * pwsum[i - j - 1][k]) % mod;
		}
		for(int j = 1;j <= i;j++){
			f[i][j] = 0;
			for(int k = 1;k <= i - j + 1;k++)
				f[i][j] = (f[i][j] + 1ll * G[k - 1] * f[i - k][j - 1] % mod * pw[k * (i - k + 1) + i - k]) % mod;
			F[i] = (F[i] + f[i][j]) % mod;
		}
	}
	cout << F[n] << "\n";
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;cin >> c >> t;
	while(t--) solve();
	return 0;
}
