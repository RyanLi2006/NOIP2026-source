#include <iostream>
#include <algorithm>
#include <cstdio>
#define int long long
#define N 500007
using namespace std;
int c, t, n, q, a[N], x[N], b, y, r, lf, ri;

void dfs(int idx, int con)
{
	while (1)
	{
		if (a[lf] > b && a[ri] > b)
		{
			printf("%lld ", b);
			return;
		}
		if (con == 1)
		{
			if (x[ri] - y > r || ri > n)
			{
				printf("%lld ", b);
				return;
			}
			if (a[ri] > b)
			{
				r -= x[ri] - y;
				y = x[ri];
				con = -1;
				continue;
			}
			else
			{
				r -= x[ri] - y;
				y = x[ri];
				b += a[ri];
				ri++;
				con = 1;
				continue;
			}
		}
		else
		{
			if (y - x[lf] > r || lf < 1)
			{
				printf("%lld ", b);
				return;
			}
			if (a[lf] > b)
			{
				r -= y - x[lf];
				y = x[lf];
				con = 1;
				continue;
			}
			else
			{
				r -= y - x[lf];
				y = x[lf];
				b += a[lf];
				lf--;
				con  = -1;
				continue;
			}
		}
	}
	
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
		}
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &x[i]);
		}
		for (int i = 1; i <= q; i++)
		{
			scanf("%lld%lld%lld", &b, &y, &r);
//			cin >> b >> y >> r;
			ri = lower_bound(x + 1, x + 1 + n, y) - x;
			lf = ri - 1;
			dfs(y, 1);
		}
		printf("\n");
	}
	return 0;
}
