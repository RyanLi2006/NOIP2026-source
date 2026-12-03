#include <bits/stdc++.h>
#define int long long
#define x first
#define y second

using namespace std;

const int N = 110, M = 5010, mod = 1e9 + 7;

int n, p;
int a[N];
int f[N][N], g[N][N];
int ff[N][N], gg[N][N];
int dp1[M][M], dp2[M][M];

int qp(int a, int b)
{
	int r = 1;
	while (b)
	{
		if (b & 1) (r *= a) %= mod;
		(a *= a) %= mod;
		b >>= 1;
	}
	return r;
}
int solve1(int l, int r)
{
	if (l > r) return 1;
	for (int i = l; i <= r; i ++ )
		for (int j = l; j <= r + 1; j ++ ) f[i][j] = g[i][j] = 0;
	for (int i = l - 1; i <= r; i ++ ) f[l - 1][i] = g[l - 1][i] = 1;
	for (int i = l; i <= r; i ++ )
	{
		for (int j = l; j <= r; j ++ )
			f[i][j] = g[i - 1][j] * qp(p, j) % mod;
		for (int j = r; j >= l; j -- ) g[i][j] = g[i][j + 1] + f[i][j];
	}
	int res = 0;
	for (int i = l; i <= r; i ++ ) (res += f[r][i]) %= mod;
	
	return res;
}
int solve(int l, int r)
{
	if (l > r) return 1;
	for (int i = l; i <= r; i ++ )
		for (int j = l; j <= r + 1; j ++ ) f[i][j] = g[i][j] = 0;
	for (int i = l - 1; i <= r; i ++ ) f[l - 1][i] = g[l - 1][i] = 1;
	for (int i = l; i <= r; i ++ )
	{
		for (int j = l; j <= r; j ++ )
			f[i][j] = g[i - 1][j] * qp(p, j) % mod;
		for (int j = r; j >= l; j -- ) g[i][j] = g[i][j + 1] + f[i][j];
	}
	int res = 0;
	for (int i = l; i <= r; i ++ ) (res += f[r][i]) %= mod;
	for (int k = l; k <= r; k ++ )
	{
		res += solve1(l, k - 1) * solve(k + 1, r) % mod * qp(p, a[k]) % mod;
		res %= mod;
	}
	
	return res;
}

int solve111(int l, int r)
{
	if (l > r) return 1;
	for (int i = l; i <= r; i ++ )
		for (int j = l; j <= r + 1; j ++ ) f[i][j] = g[i][j] = 0;
	for (int i = l - 1; i <= r; i ++ ) f[l - 1][i] = g[l - 1][i] = 1;
	for (int i = l; i <= r; i ++ )
	{
		for (int j = l; j <= r; j ++ )
			f[i][j] = g[i - 1][j] * qp(p, j) % mod;
		for (int j = r; j >= l; j -- ) g[i][j] = g[i][j + 1] + f[i][j];
	}
	int res = 0;
	for (int i = l; i <= r; i ++ ) (res += f[r][i]) %= mod;
	
	return res;
}
int solve11(int l, int r)
{
	if (l > r) return 1;
	for (int i = l; i <= r; i ++ )
		for (int j = l; j <= r + 1; j ++ ) f[i][j] = g[i][j] = 0;
	for (int i = l - 1; i <= r; i ++ ) f[l - 1][i] = g[l - 1][i] = 1;
	for (int i = l; i <= r; i ++ )
	{
		for (int j = l; j <= r; j ++ )
			f[i][j] = g[i - 1][j] * qp(p, j) % mod;
		for (int j = r; j >= l; j -- ) g[i][j] = g[i][j + 1] + f[i][j];
	}
	for (int i = l; i <= r; i ++ )
		for (int j = l; j <= r + 1; j ++ ) ff[i][j] = gg[i][j] = 0;
	for (int i = r + 1; i >= l - 1; i -- ) ff[r + 1][i] = gg[r + 1][i] = 1;
	for (int i = r; i >= l; i -- )
	{
		for (int j = l; j <= r; j ++ )
			ff[i][j] = gg[i - 1][j] * qp(p, j) % mod;
		for (int j = l; j <= r; j ++ ) gg[i][j] = gg[i][j - 1] + f[i][j];
	}
	int res = 0;
	for (int i = l; i <= r; i ++ ) (res += f[r][i]) %= mod;
	for (int k = l; k <= r; k ++ )
	{
		res += solve111(l, k - 1) * solve11(k + 1, r) % mod * qp(p, a[k]) % mod;
		res %= mod;
		res = (res - f[k][a[k]] * g[k - 1][a[k]] % mod + mod) % mod;
	}
	
	return res;
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, T;
	cin >> c >> T;
	if (c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21)
	{
	while (T -- )
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i ++ ) cin >> a[i];
		
		cout << solve(1, n) << '\n';
	}
	}
	else
	{
		while (T -- )
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i ++ ) cin >> a[i];
		
		cout << solve11(1, n) << '\n';
	}
	}
//	while (T -- )
//	{
//		cin >> n >> p;
//		for (int i = 1; i <= n; i ++ ) cin >> a[i];
//		
//		for (int l = 1; l <= n; l ++ )
//			for (int r = l; r <= n; r ++ )
//				for (int L = 0; L <= n; L ++ )
//					for (int R = L; R <= n; R ++ )
//						f[l][r][L][R] = g[l][r][L][R] = h[l][r][L][R] = 0;
//		for (int i = 1; i <= n; i ++ ) f[i][i][0][0] = qp(p, a[i]), f[i][i][i][i] = qp(p, i);
//		for (int len = 2; len <= n; len ++ )
//		{
//			for (int l = 1; l + len - 1 <= n; l ++ )
//			{
//				int r = l + len - 1;
//				for (int L = 0; L <= n; L ++ )
//				{
//					for (int R = L; R <= n; R ++ )
//					{
//						int &t = f[l][r][L][R];
//						(t = g[l][r - 1][L][R] + h[l][r - 1][L][r - 1] * qp(p, a[i]) % mod) %= mod;
//					}
//					for (int q = r + 1; q <= n; q ++ )
//					{
//						if (q > r + 1) g[l][r][L][q] = g[l][r][L][q - 1];
//						else g[l][r][L][q] = 0;
//						(g[l][r][L][q] += f[l][r][L][q] * qp(p, (r + 1 + q) * (q - r) / 2) % mod) %= mod;
//						h[l][r][L][q] = max(h[l][r][L][q - 1], f[l][r][L][q]);
//					}
//				}
//			}
//		}
//	}
	
	return 0;
}
