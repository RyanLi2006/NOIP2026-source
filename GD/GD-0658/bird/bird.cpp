#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const LL P = 1e9 + 7;
const int N = 5010;
LL dp[N][N], a[N];

LL qpow(LL a, LL b) {
	LL c = 1;
	for (; b >= 1; b >>= 1) {
		if (b & 1) c = c * a % P;
		a = a * a % P;
	}
	return c;
}

LL pw[N], sum[N];

int main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	
	int TC, T;
	cin >> TC >> T;
	while (T --) {
		int n; LL base;
		cin >> n >> base;
		
		for (int i = 1; i <= n; i ++) cin >> a[i];
		
		pw[0] = 1;
		for (int i = 1; i <= N - 10; i ++) pw[i] = pw[i - 1] * base % P;
		
		dp[0][0] = 1;
		sum[0] = 1;
		for (int i = 1; i <= n; i ++) {
			for (int j = 1; j < i; j ++) {
				dp[i][j] = (dp[i - 1][j] * pw[j] % P) % P;
			}
			dp[i][0] = sum[i - 1];
			dp[i][i] = 0;
			for (int j = 0; j < i; j ++) {
				dp[i][i] = (dp[i][i] + (sum[j] * qpow(pw[i], i - j) % P)) % P;
			}
			
			sum[i] = 0;
			for (int j = 0; j <= i; j ++) {
				sum[i] = (sum[i] + dp[i][j]) % P;
			}
		}
		LL ans = 0;
		for (int i = 0; i <= n; i ++) {
			ans = (ans + dp[n][i]) % P;
		}
		cout << ans << "\n";
	} 
	
	
	return 0;
}
