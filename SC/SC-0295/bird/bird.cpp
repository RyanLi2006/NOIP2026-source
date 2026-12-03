#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int M = 5005;
const int mod = 1e9 + 7;
ll f[M][M], a[M], n, p;
ll qpow(ll x, ll y) {
	ll r = 1;
	while(y) {
		if(y & 1) r = r * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return r;
}
void sol() {
	for(int i = 1; i <= n; i++) {
		for(int j = i; j <= n; j++) f[i][j] = qpow(p, (j - i + 1) * i % mod);
	}
	for(int i = 1; i <= n; i++) {
		for(int k = 1; i + k <= n; i++) {
			int r = i + k;
			for(int j = i; j <= r; j++) f[i][r] = (f[i][r] + (f[i][k] * f[k][j] % mod)) % mod;
		}
	}	
	cout << f[1][n] << "\n";
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--) {
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		sol();
	}
	return 0;
}