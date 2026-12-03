#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, x, pr, minn;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--)
	{
		scanf("%lld%lld", &a, &b);
		if (a > b)
			swap(a, b);
		if (a == b)
		{
			printf("%lld\n", a);
			continue;
		}
		if (a > (b - a) && a % (b - a) == 0 && b % (b - a) == 0)
		{
			printf("%lld\n", a / (b - a) * b);
			continue;
		}
		if (b % a == 0)
		{
			printf("%lld\n", b);
			continue;
		}
		if (a <= (b - a))
		{
			x = b - a;
			pr = sqrt(x);
			minn = x;
			for (long long i = 1; i <= pr; i++)
			{
				if (x % i != 0)
					continue;
				if (i < minn && i > a)
				{
					minn = i;
					break;
				}
				if (x / i < minn && x / i > a)
					minn = x / i;
			}
			printf("%lld\n", minn + x);
			continue;
		}
		x = (b - a) - a % (b - a);
		a += x;
		b += x;
		printf("%lld\n", a / (b - a) * b);
	}
	return 0;
}
