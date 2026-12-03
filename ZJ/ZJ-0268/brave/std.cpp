/* construct : NOV 28'26 */
#include	<iostream>
#define		int		long long
using namespace std;
constexpr int maxn = 5e5+4;
constexpr int inf = 0x3f3f3f3f3f3f3f3f;

int a[maxn];
int x[maxn];
int c, t, n, q;

signed main (void)
{
	// freopen ("brave.in", "r", stdin);
	// freopen ("brave.out", "w", stdout);
	scanf ("%lld%lld", &c, &t);
	while (t--)
	{
		scanf ("%lld%lld", &n, &q);
		for (int i = 1; i <= n; i++)
			scanf ("%lld", a + i);
		for (int i = 1; i <= n; i++)
			scanf ("%lld", x + i);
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
	return 0;
}
