#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 11, MAXS = 41, MOD = 1e9 + 7;

int c, t; ll a[MAXN], dp[MAXN][MAXN][MAXS];

ll qpow(ll b, ll p)
{
	ll res = 1;
	
	while (p)
	{
		if (p & 1) res = res * b % MOD; b = b * b % MOD; p >>= 1;
	}
	
	return res;
}

int main()
{
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	
	cin >> c >> t;
	
	while (t --)
	{
		int n; ll p; cin >> n >> p; for (int i = 1; i <= n; i ++) cin >> a[i];
		
		for (int i = 1; i <= n; i ++) for (int j = i; j <= n; j ++) for (int S = 0; S <= n * n; S ++) dp[i][j][S] = 0;
		
		for (int S = 0; S <= n * n; S ++)
		{
			for (int i = 1; i <= n; i ++) dp[i][i][S] = (a[i] == S ? 1 : 0) | (i == S ? 1 : 0);
			
			for (int len = 2; len <= n; len ++)
			{
				for (int i = 1; i + len - 1 <= n; i ++)
				{
					int j = i + len - 1;
					
					for (int m = i; m <= j - 1; m ++)
					{
						for (int S1 = 0; S1 <= S; S1 ++)
						{
							int S2 = S - S1;
							
							dp[i][j][S] = (dp[i][j][S] + dp[i][m][S1] * dp[m + 1][j][S2] % MOD) % MOD;
						}
					}
					
					if (S % len == 0 && S / len >= i && S / len <= j) dp[i][j][S] = (dp[i][j][S] + 1) % MOD;
				}
			}
		}
		
		ll ans = 0;
		
		for (int S = 0; S <= n * n; S ++)
		{
			ans = (ans + dp[1][n][S] * qpow(p, S) % MOD) % MOD;
		}
		
		cout << ans << "\n";
	}
	
	return 0;
}
