/* construct : NOV 28'26 */
#include	<algorithm>
#include	<iostream>
#define		int		long long
using namespace std;
constexpr int maxn = 5e5+4;

int a[maxn];
int x[maxn];
int p[maxn];
int dp[maxn];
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
	return 0;
}
