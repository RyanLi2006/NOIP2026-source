#include<bits/stdc++.h>
using namespace std;
const long long mod = 1000000007;
int c, t;
long long n, p, pw[5010]={1}, a[5010], dp[5010][5010], ans;
long long mc(long long a, long long b)
{
	return a * b % mod;
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	
	while(t--)
	{
		memset(dp, 0, sizeof(dp));
		cin >> n >> p;
		for(int i = 1; i <= n; ++i)
		{
			cin >> a[i];
			if(a[i] == i) a[i] = n + 1;
			pw[i] = (pw[i - 1] * p) % mod;
		}
		dp[0][0] = 1;
		for(int i = 1; i <= n; ++i)
		{
			dp[i][0] = dp[0][i] = 1;
			dp[i][n + 1] = dp[n + 1][i] = 1;
			dp[i][i] = pw[a[i]];
			if(a[i] != i)
			{
				dp[i][i] = (dp[i][i] + pw[i]) % mod;
			}
			for(int j = i - 1; j; --j)
			{
				dp[i][j] = 1;
			}
		}
		for(int len = 2; len <= n; ++len)
		{
			for(int l = 1, r = len; r <= n; ++l, ++r)
			{
				for(int i = l; i < r; ++i)
				{
					dp[l][r] = (dp[l][r] + dp[l][i] * dp[i + 1][r]) % mod;
				}
				for(int i = l; i <= r; ++i)
				{
					if(!((a[r] == i) || (a[l] == i)))dp[l][r] = (dp[l][r] + dp[l + 1][r - 1] * pw[i] % mod * pw[i] % mod) % mod;
				}
			}
		}
//		for(int i = 1; i <= n; ++i)
//		{
//			if(a[i] != n + 1)ans = (ans + dp[1][i - 1] * dp[i + 1][n] % mod * pw[a[i]]);
//			if(a[i] > i)
//			{
//				for(int j = a[i]; j <= n; ++j)
//				{
//					ans = (ans - mc(mc(mc(mc(dp[i + 1][j - 1], pw[a[i]]), pw[a[i]]), dp[1][i - 1]), dp[a[i] + 1][n]) + mod) % mod;
//				}
//			}
//			if(a[i] < i)
//			{
//				for(int j = 1; j <= a[i]; ++j)
//				{
//					ans = (ans - mc(mc(mc(mc(dp[j + 1][i - 1], pw[a[i]]), pw[a[i]]), dp[1][j - 1]), dp[i + 1][n]) + mod) % mod;
//				}
//			}
//		}
//		for(int i = 1; i <= n; ++i)
//		{
//			for(int j = i; j <= n; ++j)
//			{
//				cout << dp[i][j] << " ";
//			}
//			cout << "\n";
//		}
		cout << dp[1][n] << "\n";
	}
	return 0;
}
