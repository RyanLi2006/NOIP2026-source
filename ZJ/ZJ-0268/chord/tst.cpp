/* construct : NOV 28'26 */
#include	<algorithm>
#include	<iostream>
#define		int		long long
using namespace std;
constexpr int inf = 0x3f3f3f3f3f3f3f3f;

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
		int dt = a - b;
		int ans = inf;
		if (!dt)
			ans = 0;
		else if (dt <= b)
		{
			// Construct b = k dt
			ans = (b + dt - 1) / dt * dt - b;
		}
		else
		{
			// Construct a = k b
			// a - b = (k - 1) b
			ans = dt - b;
			if (b == 1)
				ans = 0;
			for (int i = 2; i * i <= dt; i++) if (dt % i == 0)
			{
				if (i >= b)
					ans = min (ans, i - b);
				if (dt / i >= b)
					ans = min (ans, dt / i - b);
			}
		}
		printf ("%lld\n", (a + ans) / gcd (a + ans, b + ans) * (b + ans));
	}
	return 0;
}
