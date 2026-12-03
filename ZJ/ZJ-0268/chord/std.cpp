/* construct : NOV 28'26 */
#include	<algorithm>
#include	<iostream>
#define		int		long long
using namespace std;

int c, t, a, b;

int gcd (int x, int y)
{
	if (x < y)
		swap (x, y);
	if (!y)
		return x;
	else
		return gcd (y, x % y);
}

signed main (void)
{
	// freopen ("chord.in", "r", stdin);
	// freopen ("chord.out", "w", stdout);
	scanf ("%lld%lld", &c, &t);
	while (t--)
	{
		scanf ("%lld%lld", &a, &b);
		if (a < b)
			swap (a, b);
		if (b <= a - b)
		{
			// Construct a = k b
			int ans = a / gcd (a, b) * b;
			while (a % b)
			{
				a++;
				b++;
				ans = min (ans, a / gcd (a, b) * b);
			}
			printf ("%lld\n", ans);
		}
		else if (a == b)
			printf ("%lld\n", a);
		else
		{
			// Construct b = k (a - b)
			int ans = a / gcd (a, b) * b;
			while (b % (a - b))
			{
				a++;
				b++;
				ans = min (ans, a / gcd (a, b) * b);
			}
			printf ("%lld\n", ans);
		}
	}
	return 0;
}
