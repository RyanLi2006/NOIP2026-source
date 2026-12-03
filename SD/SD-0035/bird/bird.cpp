#include <iostream>
#include <cstring>
using namespace std;
const int mod = 1e9 + 7;
int c, t, n, p, a[5005], b[5005], ans;
long long qp[5005];
void add(int &a, int b)
{
	(a += b) >= mod && (a -= mod);
}
long long qpow(long long a, long long p)
{
	long long ret = 1;
	while (p)
	{
		if (p & 1)
		{
			ret *= a;
			ret %= mod;
		}
		a *= a;
		a %= mod;
		p >>= 1;
	}
	return ret;
}
bool check()
{
	for (int i = 0;i < 1 << n;++i)
	{
		bool flag = 1;
		for (int j = 1;j <= n;++j)
		{
			if ((i >> j - 1) & 1)
			{
				if (a[j] - b[j])
				{
					flag = 0;
					break;
				}
				for (int k = 1;k <= n;++k)
				{
					if (j == k)
					{
						continue;
					}
					if ((i >> k - 1) & 1)
					{
						continue;
					}
					if (k < j && j <= b[k] || b[k] <= j && j < k)
					{
						flag = 0;
						break;
					}
				}
				if (!flag)
				{
					break;
				}
			}
			else
			{
				if (b[j] == 0)
				{
					flag = 0;
					break;
				}
			}
		}
		if (!flag)
		{
			continue;
		}
		for (int j = 1;j < n;++j)
		{
			if ((i >> j - 1) & 1)
			{
				continue;
			}
			for (int k = j + 1;k <= n;++k)
			{
				if ((i >> k - 1) & 1)
				{
					continue;
				}
				if (b[k] <= j && k <= b[j])
				{
					flag = 0;
					break;
				}
			}
			if (!flag)
			{
				break;
			}
		}
		if (flag)
		{
			return 1;
		}
	}
	return 0;
}
void dfs(int nowi, int sum)
{
	if (nowi == n + 1)
	{
		if (check())
		{
			ans += qpow(p, sum);
			ans %= mod;
		}
		return;
	}
	for (int i = 0;i <= n;++i)
	{
		dfs(nowi + 1, sum + (b[nowi] = i));
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		qp[0] = 1;
		for (int i = 1;i <= n;++i)
		{
			cin >> a[i];
			qp[i] = qp[i - 1] * p % mod;
		}
		ans = 0;
		if (c <= 2)//n <= 6,8pts
		{
			dfs(1, 0);
			cout << ans << "\n";
		}
		else if (c == 3)//n <= 16,28pts
		{
			int f[17][65536];
			memset(f, 0, sizeof(f));
			f[0][0] = 1;
			for (int i = 1;i <= n;++i)
			{
				for (int j = 0;j < 1 << i;++j)
				{
					if ((j >> i - 1) & 1)
					{
						add(f[i][j], 1ll * f[i - 1][j ^ (1 << i - 1)] * qp[i] % mod);
						for (int k = i - 1;k;--k)
						{
							if ((j >> k - 1) & 1 ^ 1)
							{
								break;
							}
							add(f[i][j], 1ll * f[i - 1][j ^ (1 << i - 1)] * qp[k] % mod);
						}
					}
					else
					{
						for (int k = ~j & ((1 << i - 1) - 1);k;k = (k - 1) & (~j & ((1 << i - 1) - 1)))
						{
							add(f[i][j ^ k], 1ll * f[i - 1][j] * qp[__builtin_popcount(k) * i] % mod);
						}
					}
				}
			}
			cout << f[n][(1 << n) - 1] << "\n";
		}
		else if (c <= 9)//n <= 16,28pts
		{
			int f[17][65537];
			memset(f, 0, sizeof(f));
			for (int i = 1;i <= n;++i)
			{
				
			}
		}
		else if (c == 11 || c == 15 || c == 16 || c == 22 || c == 23)//p = 1,20pts
		{
			
		}
		else if (c == 10 || c == 12 || c == 13 || c == 20 || c == 21)//a_i = 0,20pts
		{
			
		}
		else if (c == 14 || c == 22)//at most 5 a_i > 0,8-4pts
		{
			
		}
		else if (c <= 19)//n <= 500,8pts
		{
			
		}
		else
		{
			
		}
	}
	return 0;
}
