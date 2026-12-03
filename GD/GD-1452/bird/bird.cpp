#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long n, p;
const long long mod = 1e9 + 7;
long long kuai(long long a, long long b)
{
	long long ans = 1;
	while (b)
	{
		if (b % 2 == 1) ans = ans * a % mod;
		b /= 2;
		a = a * a % mod;
	}
	return ans;
}
long long f[510][510];
long long g[510], h[510];
long long a[510], s[510];
void work()
{
	bool flag1 = 1, flag2 = 1;
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		if (a[i] != i) flag1 = 0;
		if (a[i] != 0) flag2 = 0;
		s[i] = s[i - 1] + a[i];
		g[i] = 0;
		h[i] = 0;
	}
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= n; j++)
			f[i][j] = 0;
	for (int j = 1; j <= n; j++)
		f[1][j] = (f[1][j - 1] + kuai(p, j)) % mod;
	for (int i = 2; i <= n; i++)
		for (int j = 1; j <= n; j++)
		{
			if (j >= i)
			{
				f[i][j] = f[i][i - 1];
				for (int x = 1; x <= i; x++)
				{
					if (x == i - 1) continue;
					long long ans;
					if (x == i)
					{
						ans = f[x - 1][j] * (f[1][j] - f[1][i - 1]) % mod;
					}
					else
					{
						ans = f[x - 1][j];
						if (x == 1) ans = 1;
						ans = (ans * (f[1][j] - f[1][i - 1])) % mod;
						ans = (ans * f[i - x][i - x - 1]) % mod;
						ans = (ans * kuai(kuai(p, x), i - x)) % mod;
					}
					f[i][j] = (f[i][j] + ans) % mod;
				}
			}
			if (j < i)
			{
				f[i][j] = f[j][j] * kuai(f[1][j], i - j) % mod;
			}
		}
	if (flag1)
	{
		cout << f[n][n] << '\n';
	}
	else if (flag2)
	{
		g[0] = 1;
		h[0] = 1;
		for (int i = 1; i <= n; i++)
		{
			for (int j = 0; j < i; j++)
			{
				long long ans = f[i - j][i - j];
				ans = ans * kuai(kuai(p, j), i - j) % mod;
				g[i] = (g[i] + ans * h[j] % mod) % mod;
			}
			for (int j = 0; j < i; j++)
			{
				h[i] = (h[i] + g[j] * kuai(p, s[i] - s[j]) % mod) % mod;
			}
		}
		cout << ((h[n] + g[n]) % mod + mod) % mod << '\n';
	}
	return;
}
int main()
{
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		work();
	}
	return 0;
} 
