#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
ll c, T, n, pp[10002], ppp[10002], p, ip1, a[5002], dp[5002][2], f[5002], g[5002];
ll inv(ll x) {
	ll res = 1, y = mod - 2;
	while (y) res = res * (y & 1 ? x : 1) % mod, y >>= 1, x = x * x % mod;
	return res;
}
ll powp(ll y) {
	return ppp[y / n] * pp[y % n] % mod;
}
ll sup(ll l, ll r) {
	if (!ip1) return r - l + 1;
	else return (pp[r + 1] - pp[l] + mod) % mod * ip1 % mod;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> T;
	pp[0] = ppp[0] = g[0] = dp[0][0] = f[0] = 1;
	while (T -- ) {
		cin >> n >> p; ip1 = inv(p - 1);
		for (ll i = 1; i <= n; i ++ ) cin >> a[i];
		for (ll i = 1; i <= 2 * n; i ++ ) pp[i] = pp[i - 1] * p % mod;
		for (ll i = 1; i <= n; i ++ ) ppp[i] = ppp[i - 1] * pp[n] % mod;
//		for (ll i = 1; i <= n; i ++ ) for (ll j = i; j <= n; j ++ ) cout << "sup(" << i << ", " << j << ") = " << sup(i, j) << "\n";
		for (ll len = 1; len <= n; len ++ ) {
			for (ll i = 1; i <= len; i ++ ) {
				dp[i][0] = (dp[i - 1][0] * sup(1, i) % mod + dp[i - 1][1] * pp[i] % mod) % mod;
				dp[i][1] = (dp[i - 1][0] + dp[i - 1][1]) * sup(i + 1, len) % mod;
			}
			f[len] = (dp[len][0] + dp[len][1]) % mod;
			
		}
//			for (ll i = 1; i <= n; i ++ ) cout << "f[" << i << "] = " << f[i] << "\n";
		for (ll i = 1; i <= n + 1; i ++ ) {
			g[i] = 0;
			for (ll j = 0; j < i; j ++ ) (g[i] += g[j] * f[i - j - 1] % mod * powp(j * (i - j - 1)) % mod) %= mod;
		}
		cout << g[n + 1] << "\n";
	}
}
/*
4 1
1 2jiangbeidiaoguangguang jiaogbeidiaoguangguang
*/
