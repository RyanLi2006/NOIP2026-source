#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
LL gcd(LL x, LL y)
{
	if (!y)
		return x;
	return gcd(y, x % y);
}
LL lcm(LL x, LL y)
{
	return x / gcd(x, y) * y;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--)
	{
		LL a, b;
		scanf("%lld%lld", &a, &b);
		LL d = abs(a - b);
		LL ans = lcm(a, b);
		for (LL i = 1; i * i <= d; i++)
		{
			if (d % i != 0)
				continue;
			LL cur = i;
			LL x = (a + cur - 1) / cur * cur;
			LL y = (b + cur - 1) / cur * cur; 
			ans = min(ans, lcm(x, y));
			cur = d / i;
			x = (a + cur - 1) / cur * cur;
			y = (b + cur - 1) / cur * cur; 
			ans = min(ans, lcm(x, y));
		}
		printf("%lld\n", ans);
	}
	return 0;
}
