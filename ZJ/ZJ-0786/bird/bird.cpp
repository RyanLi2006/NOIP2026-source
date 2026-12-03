#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int N = 5010;
const ll mod = 1e9 + 7;
const ll Inv = 500000004;

int c , T , n , a[N];
ll p , dp[81][81];

inline ll qpow(ll a , ll b) {
	ll res = 1;
	for (;b;b >>= 1 , a = a * a % mod) if (b & 1) res = res * a % mod;
	return res;
}

int main () {
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	scanf ("%d%d" , &c , &T);
	while (T--) {
		scanf ("%d%lld" , &n , &p);
		for (int i = 1;i <= n;i++) scanf ("%d" , &a[i]);
		ll ans = 1;
		for (int i = 1;i <= n;i++) for (int j = 1;j <= n;j++) dp[i][j] = 0;
		for (int i = 1;i <= n;i++) dp[i][i] = qpow(p , i) + (a[i] == 0);
		for (int d = 2;d <= n;d++) {
			for (int i = 1;i <= n - d + 1;i++) {
				int j = i + d - 1;
				for (int k = i + 1;k < j;k++) for (int l = k;l < j;l++) for (int x = i;x <= j;x++) dp[i][j] = (dp[i][j] + dp[k][l] * qpow(p , ((j - i + 1) - (l - k + 1)) * x) % mod) % mod;
				ll sum = 0;
				for (int k = i;k < j;k++) for (int x = i;x <= j;x++) sum = (sum + dp[i][k] * qpow(p , (j - k) * x) % mod) % mod;
				for (int k = i + 1;k <= j;k++) for (int x = i;x <= j;x++) sum = (sum + dp[k][j] * qpow(p , (k - i) * x) % mod) % mod;
				for (int x = i;x <= j;x++) sum = (sum - qpow(p , (j - i + 1) * x) % mod + mod) % mod;
				dp[i][j] = (dp[i][j] + sum * Inv % mod) % mod;
				for (int x = i;x <= j;x++) dp[i][j] = (dp[i][j] - qpow(p , (j - i + 1) * x) * (x - i) % mod * (j - x) % mod + mod) % mod;
				for (int x = i;x <= j;x++) dp[i][j] = (dp[i][j] + qpow(p , (j - i + 1) * x)) % mod;
			}
		}
		printf ("%lld\n" , dp[1][n]);
	}
	return 0;
} 
