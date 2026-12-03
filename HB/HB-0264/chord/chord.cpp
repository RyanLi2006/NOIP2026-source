#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans;
int gcd(int x, int y) { return y ? gcd(y, x % y) : x; }
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &a, &b), ans = a / gcd(a, b) * b;
		if (a > b)
			swap(a, b);
		for (int i = 1; i <= sqrt(b - a); i++)
			if ((b - a) % i == 0)
			{
				int x = i, y = (b - a) / i;
				if (x > a)
					ans = min(ans, b + x - a);
				else
				{
					int tmp = (a - 1) / x + 1;
					ans = min(ans, (b + x * tmp - a) * tmp);
				}
				if (y > a)
					ans = min(ans, b + y - a);
				else
				{
					int tmp = (a - 1) / y + 1;
					ans = min(ans, (b + y * tmp - a) * tmp);
				}
			}
		printf("%lld\n", ans);
	}
	return 0;
}
// 9:25 100pts
