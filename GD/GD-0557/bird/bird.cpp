#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 5005;
ll a[N], n, p;
ll ans, powp[2500000], dp[81][81][6400];

ll dfs(int x, int j, int sum) {
	if(x == n + 1) return powp[sum];
	if(dp[x][j][sum]) return dp[x][j][sum];
	ll res = 0;
	//res = (res + dfs(x + 1, a[i], sum + a[i])) % mod;
	for(int i = j; i <= n; ++i) {
		res = (res + dfs(x + 1, i, sum + i)) % mod;
	}
	dp[x][j][sum] = res;
	return res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdin);
	
	int c, T;
	cin >> c >> T;
	while(T--) {
		cin >> n >> p;
		for(int i = 1; i <= n; ++i) cin >> a[i];
		memset(dp, 0, sizeof dp);
		memset(powp, 0, sizeof powp);
		powp[0] = 1;
		for(int i = 1; i <= n * n; ++i) {
			powp[i] = powp[i - 1] * p % mod;
		}
		dfs(0, 0, 0);
		cout << dp[0][0][0] << '\n';
	}
	return 0;
} 
