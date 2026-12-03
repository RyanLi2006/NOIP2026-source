#include <algorithm>
#include <cstdio>
#define qquery(l, r) max(qst[lg[(r) - (l) + 1]][(l)], qst[lg[(r) - (l) + 1]][(r) - (1 << lg[(r) - (l) + 1]) + 1])
#define hquery(l, r) max(hst[lg[(r) - (l) + 1]][(l)], hst[lg[(r) - (l) + 1]][(r) - (1 << lg[(r) - (l) + 1]) + 1])
using namespace std;
const int inf = 0x3f3f3f3f;
int c, t, n, q, lg[500005], x[500005];
long long a[500005], qa[500005], ha[500005], qst[20][500005], hst[20][500005], b, y, r;
int lid, rid;
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	lg[0] = -1;
	for (int i = 1;i <= 500000;++i)
	{
		lg[i] = lg[i >> 1] + 1;
	}
	scanf("%d%d", &c, &t);
	while (t--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1;i <= n;++i)
		{
			scanf("%lld", &a[i]);
			qa[i] = qa[i - 1] + a[i];
			qst[0][i] = a[i] - qa[i - 1];
		}
		ha[n + 1] = a[n + 1] = 0;
		for (int i = n;i;--i)
		{
			ha[i] = ha[i + 1] + a[i];
			hst[0][i] = a[i] - ha[i + 1];
		}
		for (int i = 1;i <= lg[n];++i)
		{
			for (int j = 1;j + (1 << i) - 1 <= n;++j)
			{
				qst[i][j] = max(qst[i - 1][j], qst[i - 1][j + (1 << i - 1)]);
				hst[i][j] = max(hst[i - 1][j], hst[i - 1][j + (1 << i - 1)]);
			}
		}
		for (int i = 1;i <= n;++i)
		{
			scanf("%d", &x[i]);
		}
		x[0] = -inf;
		x[n + 1] = inf;
		while (q--)
		{
			scanf("%lld%lld%lld", &b, &y, &r);
			lid = upper_bound(x + 1, x + n + 1, y) - x;
			rid = lid - 1;
			while (1)
			{
				int L = rid + 1, R = n, mid, ans = rid;
				while (L <= R)
				{
					mid = (L + R) >> 1;
					if (b - qa[rid] >= qquery(rid + 1, mid))
					{
						ans = mid;
						L = mid + 1;
					}
					else
					{
						R = mid - 1;
					}
				}
				if (lid <= rid && ans == rid)
				{
					break;
				}
				if (y + r == x[ans + 1])
				{
					b += qa[ans] - qa[rid];
					break;
				}
				else if (y + r < x[ans + 1])
				{
					ans = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
					if (ans > rid)
					{
						b += qa[ans] - qa[rid];
					}
					break;
				}
				else
				{
					b += qa[ans] - qa[rid];
					r -= x[ans + 1] - y;
					y = x[ans + 1];
					rid = ans;
					if (ans == n)
					{
						break;
					}
				}
				L = 1;
				R = lid - 1;
				ans = lid;
				while (L <= R)
				{
					mid = (L + R) >> 1;
					if (b - ha[lid] >= hquery(mid, lid - 1))
					{
						ans = mid;
						R = mid - 1;
					}
					else
					{
						L = mid + 1;
					}
				}
				if (ans == lid)
				{
					break; 
				}
				if (y - r == x[ans - 1])
				{
					b += qa[lid - 1] - qa[ans - 1]; 
					break;
				}
				else if (y - r > x[ans - 1])
				{
					ans = lower_bound(x + 1, x + n + 1, y - r) - x;
					if (ans < lid)
					{
						b += qa[lid - 1] - qa[ans - 1];
					}
					break;
				}
				else
				{
					b += qa[lid - 1] - qa[ans - 1];
					r -= y - x[ans - 1];
					y = x[ans - 1];
					lid = ans;
					if (ans == 1)
					{
						break;
					}
				}
			}
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
