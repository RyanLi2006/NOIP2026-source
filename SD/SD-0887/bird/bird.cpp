#include<bits/stdc++.h>
using namespace std;
const int N = 5005;
int c, t;
int a[N], n, p;
long long dp[N][N][2];
long long dfs(int l, int r, int b){
	if(l == r)return 2;
	if(dp[l][r][b] != -1)return dp[l][r][b];
	long long cnt = 0;
	for(int i = ((b == 0) ? l - 1 : l); i <= ((b == 1) ? r + 1 : r); i ++){
		cnt += dfs(l, )
	}
}
int main(){
	//freopen("bird.in", "r", stdin);
	//freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		memset(dp, -1, sizeof(dp));
		cin >> n >> p;
		for(int i = 1; i <= n; i ++)cin >> a[i];
		if(c == 3)cout << dfs(2, n, 0);
		else cout << dfs2(2, n, 0);
	}
	return 0;
}
