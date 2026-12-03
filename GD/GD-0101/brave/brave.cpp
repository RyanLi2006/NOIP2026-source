#include <bits/stdc++.h>
using namespace std;

int ccc, ttt, n, q;
long long a[500005], x[500005], s1[500005], s2[500005], bb, yy, rr, ans, lf, ri;

int jl[500005], jr[500005];

map<int, int> l[500005], r[500005];

long long suan(long long b, int lx, int rx, long long y, long long ti, int fx, int llx, int rrx)
{
	if (fx == 1)
	{
		if (x[rx] - y > ti)
		{
			return b;
		}
		if (a[rx] > b)
		{
			if (rx == rrx)
			{
				return b;
			}
			return suan(b, lx, rx, x[rx], ti - (x[rx] - y), -fx, lx, rx);
		}
		for (int ii = 1, jj; ii <= jr[rx]; ii++)
		{
			jj = r[rx][ii];
			if (x[jj] - y > ti)
			{
				return b + s1[upper_bound(x + 1, x + n + 1, y + ti) - x - 1] - s1[rx - 1];
			}
			if (a[jj] > s1[jj - 1] - s1[rx - 1] + b)
			{
				return suan(b + s1[jj - 1] - s1[rx - 1], lx, jj, x[jj], ti - (x[jj] - y), -fx, lx, rx);
			}
		}
		return b + s1[upper_bound(x + 1, x + n + 1, y + ti) - x - 1] - s1[rx - 1];
	}
	else
	{
		if (y - x[lx] > ti)
		{
			return b;
		}
		if (a[lx] > b)
		{
			if (lx == llx)
			{
				return b;
			}
			return suan(b, lx, rx, x[lx], ti - (y - x[lx]), -fx, lx, rx);
		}
		for (int ii = 1, jj; ii <= jl[lx]; ii++)
		{
			jj = l[lx][ii];
			if (y - x[jj] > ti)
			{
				return b + s2[n - (lower_bound(x, x + n + 1, y - ti) - x) + 1] - s2[n - lx];
			}
			if (a[jj] > b + s2[n - jj] - s2[n - lx])
			{
				return suan(b + s2[n - jj] - s2[n - lx], jj, rx, x[jj], ti - (y - x[jj]), -fx, lx, rx);
			}
		}
		return b + s2[n - (lower_bound(x, x + n + 1, y - ti) - x) + 1] - s2[n - lx];
	}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &ccc, &ttt);
	while (ttt--)
	{
		scanf("%d%d", &n, &q);
		s1[0] = 0;
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
			s1[i] = s1[i - 1] + a[i];
			jl[i] = jr[i] = 0;
		}
		s1[n + 1] = s1[n];
		s2[0] = 0;
		for (int i = 1; i <= n; i++)
		{
			s2[i] = s2[i - 1] + a[n + 1 - i];
		}
		s2[n + 1] = s2[n];
		for (int i = 1; i <= n; i++)
		{
			scanf("%lld", &x[i]);
		}
		x[n + 1] = 1e9 + 1;
		x[0] = -x[n + 1];
		for (int i = 1, j; i <= n; i++)
		{
			for (j = i - 1; j >= 1; j--)
			{
				if (s1[i - 1] - s1[j - 1] >= a[i])
				{
					break;
				}
				r[j][++jr[j]] = i;
			}
		}
		for (int i = n, j; i >= 1; i--)
		{
			for (j = i + 1; j <= n; j++)
			{
				if (s2[n - i] - s2[n - j] >= a[i])
				{
					break;
				}
				l[j][++jl[j]] = i;
			}
		}
		for (int i = 1; i <= q; i++)
		{
			scanf("%lld%lld%lld", &bb, &yy, &rr);
			ri = lower_bound(x + 1, x + n + 1, yy) - x;
			lf = ri - 1;
			ans = suan(bb, lf, ri, yy, rr, 1, 0, 0);
			printf("%lld", ans);
			if (i == q)
			{
				printf("\n");
			}
			else
			{
				printf(" ");
			}
		}
	}
	return 0;
}
