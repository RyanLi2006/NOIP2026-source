#include <bits/stdc++.h>

using namespace std;

const int N = 5010;
typedef long long ll;
const int mod = 1e9 + 7;

int C, T;
int n;
ll p;
ll a[N];
ll f[N][N][2][2], g[N][N], gx[N][N];
ll s[N];

ll qmi(ll a, ll b)
{
	ll res = 1;
	while (b)
	{
		res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while (T --)
	{
		scanf("%d%lld", &n, &p);
		for (int i = 1; i <= n; i ++) scanf("%lld", &a[i]);
		for (int i = 1; i <= n; i ++) s[i] = (s[i - 1] + a[i]) % mod;
		
		for (int l = 0; l <= n; l ++)
			for (int r = 0; r <= n; r ++) 
				if (l <= r)
				{
					f[l][r][0][0] = 0,
					f[l][r][0][1] = 0,
					f[l][r][1][0] = 0,
					f[l][r][1][1] = 0;
					g[l][r] = 0;
				}
				else
				{
					f[l][r][0][0] = 1,
					f[l][r][0][1] = 1,
					f[l][r][1][0] = 1,
					f[l][r][1][1] = 1;
					g[l][r] = 1;
				}
		for (int i = 1; i <= n; i ++)
		{
			if (a[i] != i) 
			{
				f[i][i][0][0] = qmi(p, i);
				f[i][i][1][1] = qmi(p, a[i]);
				g[i][i] = qmi(p, i);
			}
			else f[i][i][1][1] = qmi(p, a[i]);
		}
		for (int len = 2; len <= n; len ++)
			for (int l = 1; l + len - 1 <= n; l ++)
			{
				int r = l + len - 1;
				for (int k = l; k < r; k ++)
				{
					f[l][r][1][0] = (f[l][r][1][0] + qmi(p, (s[k] - s[l - 1] + mod) % mod) * f[k + 1][r][0][0] % mod) % mod;
					f[l][r][1][1] = (f[l][r][1][0] + qmi(p, (s[k] - s[l - 1] + mod) % mod) * f[k + 1][r][0][1] % mod) % mod;
					f[l][r][0][0] = (f[l][r][0][0] + g[l][k] * f[k + 1][r][1][0] % mod) % mod;
					f[l][r][0][1] = (f[l][r][0][0] + g[l][k] * f[k + 1][r][1][1] % mod) % mod;
				}
				for (int k = l; k <= r; k ++)
					if (k != a[r]) g[l][r] = (g[l][r] + f[l][r - 1][0][0] * qmi(p, k) % mod) % mod;
				
				if (a[r] != r)
				{
					for (int k = l; k < r; k ++)
						g[l][r] = (g[l][r] + f[l][k - 1][0][0] * f[k + 1][r - 1][0][0] % mod * qmi(p, r) % mod * qmi(p, r) % mod) % mod;
				}
				f[l][r][0][0] = (f[l][r][0][0] + g[l][r]) % mod;
			}
		printf("%lld\n", (f[1][n][0][0] + f[1][n][1][0] + f[1][n][0][1] + f[1][n][1][1]) % mod);
	}
	
	return 0;
}
