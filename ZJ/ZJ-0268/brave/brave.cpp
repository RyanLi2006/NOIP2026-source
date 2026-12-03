/* construct : NOV 28'26 */
#include	<algorithm>
#include	<iostream>
#define		int		long long
using namespace std;
constexpr int maxn = 5e5+4;
constexpr int inf = 0x3f3f3f3f3f3f3f3f;

int a[maxn];
int p[maxn];
int x[maxn];
int dp[maxn];
int vis[maxn];
int c, t, n, q;

signed main (void)
{
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	scanf ("%lld%lld", &c, &t);
	while (t--)
	{
		scanf ("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf ("%lld", a + i);
		for (int i = 1; i <= n; i++)
			scanf ("%lld", x + i);
		if (c == 1)
		{
			x[0] = x[n + 1] = inf;
			while (q--)
			{
				int b, y, r;
				scanf ("%lld%lld%lld", &b, &y, &r);
				int dt = 1;
				int R = lower_bound (x + 1, x + n + 1, y) - x;
				int L = R - 1;
				while (r--)
				{
					if (a[L] > b && b < a[R])
						break;
					y += dt;
					if (L && y == x[L])
					{
						if (b >= a[L])
							b += a[L--];
						else
							dt = -dt;
					}
					else if (R <= n && y == x[R])
					{
						if (b >= a[R])
							b += a[R++];
						else
							dt = -dt;
					}
				}
				printf ("%lld ", b);
			}
			puts ("");
		}
		else if (15 <= c && c <= 17)
		{
			for (int i = 1; i <= n; i++)
			{
				p[i] = p[i - 1] + a[i];
				dp[i] = max (dp[i - 1], a[i] - p[i - 1]);
			}
			while (q--)
			{
				int b, y, r;
				scanf ("%lld%lld%lld", &b, &y, &r);
				// cout << upper_bound (x + 1, x + n + 1, y + r) - x - 1 << endl;
				// cout << upper_bound (dp + 1, dp + n + 1, b) - dp - 1 << endl;
				printf ("%lld ", b + p[min (upper_bound (x + 1, x + n + 1, y + r) - x - 1, upper_bound (dp + 1, dp + n + 1, b) - dp - 1)]);
			}
			puts ("");
		}
		else
		{
			int mxa = *max_element (a + 1, a + n + 1);
			for (int i = 1; i <= n; i++)
				p[i] = p[i - 1] + a[i];
			a[0] = a[n + 1] = inf;
			x[0] = -inf;
			x[n + 1] = inf;
			while (q--)
			{
				int b, y, r;
				scanf ("%lld%lld%lld", &b, &y, &r);
				int dt = 1;
				int R = lower_bound (x + 1, x + n + 1, y) - x;
				int L = R - 1;
				while (a[L] <= b || b >= a[R])
				{
					if (dt > 0)
					{
						if (x[R] - y > r)
							break;
						else if (b >= mxa)
						{
							int end = upper_bound (x + 1, x + n + 1, y + r) - x - 1;
							b += p[end] - p[R - 1];
							break;
						}
						else
						{
							r -= x[R] - y;
							y = x[R];
							if (b >= a[R])
								b += a[R++];
							else
								dt = -dt;
						}
					}
					else
					{
						if (y - x[L] > r)
							break;
						else if (b >= mxa)
						{
							int end = lower_bound (x + 1, x + n + 1, y - r) - x;
							b += p[L] - p[end - 1];
							break;
						}
						else
						{
							r -= y - x[L];
							y = x[L];
							if (b >= a[L])
								b += a[L--];
							else
								dt = -dt;
						}
					}
				}
				printf ("%lld ", b);
			}
			puts ("");
		}
	}
	return 0;
}
