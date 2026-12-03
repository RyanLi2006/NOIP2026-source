#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M = 1e9 + 7;
int c, t;
int dp[505][505][505];
int ksm(int p, int q) {
	p %= M;
	int res = 1, a = p;
	while(q) {
		if(q & 1) res = a * res % M;
		q >>= 1;
		a = a * a % M;
	}
	return res;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	if(c == 1 || c == 2) {
//		cout << 
	}
	else {
		while(t--){
			int n, p;
			cin >> n >> p;
			memset(dp, 0, sizeof dp);
			for(int i = 1; i <= n; i++) dp[1][0][0] += i;
			for(int i = 1; i <= n; i++) {
				for(int j = 1; j <= i; j++) {
					for(int k = 0; k < i - 1; k++) {
						for(int p = 0; p <= k; p++) {
							dp[i][j][k] = (dp[i][j][k] + dp[i][j][k] * (ksm(p, (i - j) * p)) % M) % M;
						}
					}
				}
			}
			int Ans = 0;
			for(int i = 1; i <= n; i++) {
				for(int j = 0; j <= i; j++) {
					Ans = (Ans + dp[n][i][j]) % M;
				}
			}
			cout << Ans << '\n';
		}
		
	}
	return 0;
}
