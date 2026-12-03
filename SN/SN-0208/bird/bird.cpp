#include<bits/stdc++.h>

const int MAXN = 500 + 5;

constexpr int mod = 1e9 + 7;

int n, p, a[MAXN];

inline void cadd(int &x, int y)
{
	x += y, x < mod || (x -= mod);
}

inline int qpow(int x, int y)
{
	int ans = 1;
	while(y)
	{
		if(y & 1) ans = 1ll * ans * x % mod;
		x = 1ll * x * x % mod, y >>= 1;
	}
	return ans;
}

int f[MAXN][MAXN][MAXN], sum[MAXN][MAXN];

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int cc, tt; scanf("%d%d", &cc, &tt);
	while(tt--)
	{
		scanf("%d%d", &n, &p);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
			
		for(int i = 0; i <= n + 1; i++)
			for(int j = 0; j <= n + 1; j++)
				for(int k = 0; k <= n + 1; k++)
					f[i][j][k] = 0, sum[i][k] = 0;
		for(int i = 0; i <= n; i++)
			cadd(f[1][a[1]][i], qpow(p, a[i]));
		for(int i = 1; i <= n; i++)
			for(int j = i; j <= n; j++)
				cadd(f[1][i][j], qpow(p, i));
				
		for(int i = 2; i <= n; i++)
		{
			for(int j = 0; j <= n; j++)
				for(int k = 0; k <= j; k++)
					cadd(f[i][a[i]][j], 1ll * sum[i - 1][k] * qpow(p, a[i]) % mod);
					
			for(int j = 1; j <= n; j++)
				for(int k = j; k <= n; k++)
					for(int p = 0; p <= k; p++)
						cadd(f[i][j][k], 1ll * sum[i - 1][p] * qpow(p, j) % mod);
						
			for(int j = 0; j <= n; j++)
				for(int k = 0; k <= n; k++)
					cadd(sum[i][k], f[i][j][k]);
		}
		
		int ans = 0;
		for(int i = 0; i <= n; i++)
			cadd(ans, f[n][i][n]);
		printf("%d\n", ans);
	}
	return 0;
}
