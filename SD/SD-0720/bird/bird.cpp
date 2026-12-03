#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define fst ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int P = 1e9 + 7;

const int maxn = 500 + 5;

int n, p;
int ans = 0;
int a[maxn];

int fpm(int x, int y) {
	int res = 1;
	while (y != 0) {
		if (y % 2 == 1) res = res * x % P;
		x = x * x % P, y /= 2;
	}
	return res;
}

int dp[maxn][maxn * maxn];

int dfs(int x, int sum) {
	if (dp[x][sum] != -1) return dp[x][sum];
	if (x == n + 1) {
//		cout << fpm(p, sum) << endl;
		return (dp[x][sum] = fpm(p, sum));
	}
//	cout << x << " " << sum << endl;
	dp[x][sum] = 0;
	for (int i = 1; i <= n; ++ i ) {
//		cout << dfs(x + 1, i, sum + i) << endl;
		(dp[x][sum] += dfs(x + 1, sum + i)) %= P;
	}
	return dp[x][sum];
}

void work() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++ i ) cin >> a[i];
//	cout << 1 << endl;
//	cout << 1 << endl;
	memset(dp, -1, sizeof dp);
	cout << dfs(1, 0) << endl;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	fst;
	
	memset(dp, -1, sizeof dp);
	int c, t; cin >> c >> t;
	while (t -- ) {
		work();
	}
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
