#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int c, t, n, p, a[5005], b[5005], ans, cnt[5005];
int ksm(int a, int b)
{
	int res = 1;
	a %= mod;
	b %= mod;
	while (b)
	{
		if (b & 1)
		{
			res = (res * a) % mod;
		}
		a = (a * a) % mod;
		b >>= 1;
	}
	return res % mod;
}
void dfs(int x)
{
	if (x == n + 1)
	{
		for (int i = 1; i <= n; i++)
		{
			if (b[i] == 0 && cnt[i])
			{
				return;
			}
		}
		for (int i = 1; i <= n; i++)
		{
			if (b[i] == 0)
			{
				continue;
			}
			if (b[i] > i)
			{
				for (int j = i + 1; j <= n; j++)
				{
					if (b[j] == i)
					{
						return;
					}
				}
			}
			if (b[i] < i)
			{
				for (int j = i - 1; j >= 1; j--)
				{
					if (b[j] == i)
					{
						return;
					}
				}
			}
		}
		for (int i = 1; i <= n; i++)
		{
			if (b[i] == 0)
			{
				b[i] = a[i];
			}
		}
		int s = 0;
		for (int i = 1; i <= n; i++)
		{
			s += b[i];
			s %= mod;
		}
//		cout << s << endl;
		ans += ksm(p, s) % mod;
		ans %= mod;
		return;
	}
	for (int i = 0; i <= n; i++)
	{
		if (i != 0 && a[x] == i)
		{
			continue;
		}
		b[x] = i;
		cnt[i]++;
		dfs(x + 1);
		cnt[i]--;
	}
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		ans = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
		{
			cnt[i] = b[i] = 0;
			cin >> a[i];
		}
		dfs(1);
		cout << ans % mod << endl;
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

3
28
19
*/
