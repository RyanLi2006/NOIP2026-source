#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007
long long ksm(long long x, long long y){
	long long ans = 1;
	while (y > 0){
		if ((y & 1) == 1){
			ans *= x;
			ans %= mod;
		}
		x *= x;
		x %= mod;
		y >>= 1;
	}
	return ans;
}
long long inv(long long x){
	return ksm(x, mod - 2);
}
int f[5010];
int g[5010];
int a[5010];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--){
		int n, p;
		cin >> n >> p;
		g[0] = 1;
		for (int i = 1; i <= n; i++){
			for (int j = 2; j <= i; j++){
				g[i] += g[i - j + 1] * g[j - 1] % mod * ksm(p, 1ll * (i - j + 1) * (j - 1)) % mod;
				g[i] %= mod;
			}
			for (int j = 1; j <= i; j++){
				g[i] += ksm(p, 1ll * i * j) % mod;
				g[i] %= mod;
			}
			for (int j = 2; j <= i - 1; j++){
				for (int k = j; k <= i - 1; k++){
					for (int l = 1; l <= j - 1; l++){
						g[i] += g[k - j + 1] * ksm(p, 1ll * (j - 1) * i) % mod * ksm(p, l * (i - (k - j + 1))) % mod;
						g[i] %= mod;
					}
					for (int l = k + 1; l <= i; l++){
						g[i] += g[k - j + 1] * ksm(p, 1ll * (j - 1) * i) % mod * ksm(p, l * (i - (k - j + 1))) % mod;
						g[i] %= mod;
					}
				}
			}
		}
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		f[0] = 1;
		for (int i = 1; i <= n; i++){
			f[i] = f[i - 1] * ksm(p, a[i]) % mod;
			for (int j = 1; j <= i; j++){
				f[i] += f[j - 1] * ksm(p, 1ll * (j - 1) * (i - j + 1)) % mod * g[i - j + 1] % mod;
				f[i] %= mod;
			}
		}
		cout << f[n] << '\n';
//		for (int i = 1; i <= n; i++){
//			cout << i << ' ' << g[i] << '\n';
//		}
		for (int i = 0; i <= n; i++){
			g[i] = 0;
			f[i] = 0;
			a[i] = 0;
		}
	}
	return 0;
}
