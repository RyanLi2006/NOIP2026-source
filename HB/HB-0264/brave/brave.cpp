#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q, ans, a[500010], x[500010];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &x[i]);
		for (int i = 1, b, y, t, l, r, fx; i <= q; i++)
		{
			scanf("%lld%lld%lld", &b, &y, &t), ans = b, fx = 1;
			int idx = lower_bound(x + 1, x + n + 1, y) - x;
			l = idx - 1, r = idx;
			while (t > 0)
			{
				if (l >= 1 && a[l] > ans && r <= n && a[r] > ans)
					break;
				if (fx)
				{
					if (r > n)
						break;
					if (a[r] <= ans)
					{
						if (t >= x[r] - y)
							ans += a[r], t -= x[r] - y, y = x[r], r++;
						else
							break;
					}
					else
					{
						if (t >= 2 * (x[r] - y))
							t -= 2 * (x[r] - y), fx = 0;
						else
							break;
					}
				}
				else
				{
					if (l < 1)
						break;
					if (a[l] <= ans)
					{
						if (t >= y - x[l])
							ans += a[l], t -= y - x[l], y = x[l], l--;
						else
							break;
					}
					else
					{
						if (t >= 2 * (y - x[l]))
							t -= 2 * (y - x[l]), fx = 1;
						else
							break;
					}
				}
			}
			printf("%lld ", ans);
		}
		printf("\n");
	}
	return 0;
}
// 10:27 48pts
