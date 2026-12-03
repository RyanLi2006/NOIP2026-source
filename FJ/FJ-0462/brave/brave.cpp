#include<cstdio>
#include<algorithm>
using namespace std;

int c, t, n, q, a[500005], x[500005], y;
long long b, r, ls[500005], rs[500005], f1[19][500005], f2[19][500005];

int pre(int x, long long v)
{
	for(int i = 18; i >= 0; i--)
		if(x >= (1 << i) && f2[i][x] <= v) x -= (1 << i);
	return x;
}

int nxt(int x, long long v)
{
	for(int i = 18; i >= 0; i--)
		if(x + (1 << i) - 1 <= n && f1[i][x] <= v) x += (1 << i);
	return x;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d", &a[i]);
		for(int i = 1; i <= n; i++)
			scanf("%d", &x[i]);
		ls[0] = 0;
		for(int i = 1; i <= n; i++)
		{
			f1[0][i] = a[i] - ls[i - 1];
			ls[i] = ls[i - 1] + a[i];
		}
		rs[n + 1] = 0;
		for(int i = n; i >= 1; i--)
		{
			f2[0][i] = a[i] - rs[i + 1];
			rs[i] = rs[i + 1] + a[i];
		}
		for(int i = 1; i <= 18; i++)
			for(int j = 1; j + (1 << i) - 1 <= n; j++)
				f1[i][j] = max(f1[i - 1][j], f1[i - 1][j + (1 << i - 1)]);
		for(int i = 1; i <= 18; i++)
			for(int j = n; j >= (1 << i); j--)
				f2[i][j] = max(f2[i - 1][j], f2[i - 1][j - (1 << i - 1)]);
		while(q--)
		{
			scanf("%lld%d%lld", &b, &y, &r);
			int rr = lower_bound(x + 1, x + n + 1, y) - x;
			int ll = rr - 1;
			if(rr > n || x[rr] - y > r)
			{
				printf("%lld%c", b, " \n"[!q]);
				continue;
			}
			r -= x[rr] - y;
			while(1)
			{
				int ll1 = ll, rr1 = rr;
				int rr2 = nxt(rr, b - ls[rr - 1]);
				if(rr2 > n || x[rr2] - x[rr] > r)
				{
					rr2 = upper_bound(x + 1, x + n + 1, x[rr] + r) - x - 1;
					b += ls[rr2] - ls[rr - 1];
					break;
				}
				b += ls[rr2 - 1] - ls[rr - 1];
				r -= x[rr2] - x[rr];
				rr = rr2;
				if(ll < 1) break;
				r -= x[rr] - x[ll];
				if(r < 0) break;
				int ll2 = pre(ll, b - rs[ll + 1]);
				if(ll2 < 1 || x[ll] - x[ll2] > r)
				{
					ll2 = lower_bound(x + 1, x + n + 1, x[ll] - r) - x;
					b += rs[ll2] - rs[ll + 1];
					break;
				}
				b += rs[ll2 + 1] - rs[ll + 1];
				r -= x[ll] - x[ll2];
				ll = ll2;
				r -= x[rr] - x[ll];
				if(r < 0) break;
				if(ll == ll1 && rr == rr1) break;
			}
			printf("%lld%c", b, " \n"[!q]);
		}
	}
	return 0;
}
