#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int qp(int a , int b)
{
	if(b == 0)return 1;
	int t = qp(a , b / 2);
	if(b & 1)return t * t % mod * a % mod;
	return t * t % mod;
}
int a[5010];
int dp[5010][5010];
signed main()
{
	int c , t;
	cin >> c>> t;
	while(t--)
	{
		memset(dp , 0 , sizeof dp);
		int n , p;
		cin >> n >> p;
		for(int i = 1 ; i <= n ; i++)cin >> a[i];
		for(int i = 0 ; i <= n ; i++)dp[0][i] = 1;
		for(int i = 1 ; i <= n ; i++)
		{
			for(int j = 1 ; j <= n ; j++)
			{
				if(j == a[i])
				{
					dp[i][j] = dp[i - 1][i] * qp(p , j) % mod;
				}
				else
				{
					dp[i][j] = dp[i - 1][min(i , j)] * qp(p , j) % mod;
					dp[i][j] = (dp[i][j] + ((dp[i - 1][n] - dp[i - 1][j]) % mod + mod) % mod * qp(p , j));
				}
			}
			if(a[i] == 0)dp[i][0] = dp[i - 1][i];
			for(int j = 0 ; j <= n ; j++)cout << dp[i][j] << " ";
			cout << endl;
			for(int j = 1 ; j <= n ; j++)
			{
				dp[i][j] = (dp[i][j] + dp[i][j - 1]) % mod;
			}
		}
		cout << dp[n][n] << endl;
	}
	return 0;
}
