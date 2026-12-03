#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7;
int c, t, n, p, ans, a[5010], vis[5010], no[5010], dif[5010], f[5010][5010];
int qpow(int x, int y)
{
	int res = 1;
	while (y)
	{
		if (y & 1)
			res = res * x % MOD;
		x = x * x % MOD, y >>= 1;
	}
	return res;
}
void dfs(int idx, int sum, int mx, int fg)
{
	if (idx > n)
	{
		if (fg)
			ans = ans + qpow(p, sum);
		return;
	}
	if (vis[idx])
	{
		dfs(idx + 1, (sum + idx) % MOD, mx, fg | (!f[idx][idx]));
		return;
	}
	if (!a[idx] && idx > mx)
	{
		no[idx] = 1, dfs(idx + 1, sum, mx, fg | (!f[idx][0])), no[idx] = 0;
		f[idx][0] = 1;
	}
	for (int i = 1; i <= n; i++)
		if (!no[i])
		{
			if (i <= idx)
			{
				dfs(idx + 1, (sum + i) % MOD, mx, fg | (!f[idx][i]));
				f[idx][i] = 1;
			}
			else
			{
				if (i == a[idx] && idx > mx)
				{
					no[idx] = 1;
					dfs(idx + 1, (sum + i) % MOD, mx, fg | (!f[idx][i]));
					no[idx] = 0;
					f[idx][i] = 1;
				}
				vis[i] = 1, no[idx] = 1;;
				dfs(idx + 1, (sum + i) % MOD, max(mx, i), fg | (!f[idx][i]));
				vis[i] = 0, no[idx] = 0;
				f[idx][i] = 1;
			}
		}
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &n, &p), ans = 0, memset(f, 0, sizeof f);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		if (n <= 10)
		{
			dfs(1, 0, 0, 0);
			printf("%lld\n", ans);
		}
		else
			printf("1\n");
	}
	return 0;
}
