#include <stdio.h>
#include <algorithm>
#define maxn 1001
#define maxk 21
#define ll long long
int n, q, a[maxn], x[maxn], st[maxk][maxn];ll sum[maxn];
void init()
{
	for (int i = 1;i <= n;i++)
		st[0][i] = a[i];
	for (int k = 1;k < maxk;k++)
		for (int i = 1;i + (1 << k) - 1 <= n;i++)
			st[k][i] = std::max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);
}
ll query(int l, int r)
{
	int k = std::__lg(r - l + 1);
	return std::max(st[k][l], st[k][r - (1 << k) + 1]);
}
int main()
{
	freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1;i <= n;i++) scanf("%d", &a[i]), sum[i] = sum[i - 1] + a[i];
		for (int i = 1;i <= n;i++) scanf("%d", &x[i]);
		int pos;ll b, y, j;
		init();
		for (int i = 1;i <= q;i++)
		{
			scanf("%lld%lld%lld", &b, &y, &j);
			pos = std::lower_bound(x + 1, x + 1 + n, y) - x;
			if (pos > n) {printf("%lld ", b);continue;}
			int d = 1, up = pos, lo = pos;
			j -= x[pos] - y;
			if (j < 0) {printf("%lld ", b);continue;}
			if (a[pos] > b) d ^= 1;
			else b += a[pos];
			while (j >= 0)
			{
				if (d)
				{
					int r1, r2;
					for (r1 = pos + 1;r1 <= n;r1++) if (a[r1] > b) break;
					for (r2 = pos;r2 <= n;r2++) if (j - (x[r2] - x[pos]) < 0) break;
					r1--, r2--;
					if (r2 <= pos) break;
					int r = std::min(r1, r2);
					if (r <= up) break;
					if (r1 <= pos) d ^= 1;
					else b += sum[r] - sum[pos], j -= x[r] - x[pos], up = std::max(up, pos), pos = r;
				}
				else
				{
					int l1, l2;
					for (l1 = pos - 1;l1;l1--) if (a[l1] > b) break;
					for (l2 = pos;l2;l2--) if (j - (x[pos] - x[l2]) < 0) break;
					l1++, l2++;
					if (l2 >= pos) break;
					int l = std::max(l1, l2);
					if (l >= lo) break;
					if (l1 >= pos) d ^= 1;
					else b += sum[pos - 1] - sum[l - 1], j -= x[pos] - x[l], pos = l, lo = std::min(lo, pos);
				}
			}
			printf("%lld ", b);
		}
		puts("");
	}
	
	
	return 0;
}
