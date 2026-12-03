#include <bits/stdc++.h>
using namespace std;

long long ccc, ttt, a, b, g, ans, ss;

long long gcd(long long x, long long y)
{
	if (y == 0)
	{
		return x;
	}
	return gcd(y, (x % y));
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &ccc, &ttt);
	while (ttt--)
	{
		scanf("%lld%lld", &a, &b);
		if (a < b)
		{
			swap(a, b);
		}
		g = gcd(a, b);
		ans = a * b / g;
		if (a != b)
		{
			ss = sqrt(a - b);
			for (long long d = 1, l, dd, ll; d <= ss; d++)
			{
				if ((a - b) % d == 0)
				{
					l = (a - b) / d;
					dd = (((d - b) % d) + d) % d;
					ll = (((l - b) % l) + l) % l;
					ans = min(ans, (a + dd) * (b + dd) / gcd(a - b, b + dd));
					ans = min(ans, (a + ll) * (b + ll) / gcd(a - b, b + ll));
				}
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
