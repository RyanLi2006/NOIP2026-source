#include<bits/stdc++.h>
using namespace std;

int c, t;
long long a, b;

long long gcd(long long x, long long y)
{
	if (y == 0) return x;
	return gcd(y, x % y);
}

bool check(long long x)
{
	long long n = sqrt(x);
	for (long long i = 2; i <= n; i ++)
	{
		if (x % i == 0) return 0;
	}
	return 1;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t --)
	{
		scanf("%lld%lld", &a, &b);
		if (a > b) swap(a, b); // a < b
		long long d = b - a, g = gcd(a, b);
		if (d == 0 || d == 1 || a == g)
		{ 
			if (d == 1) printf("%lld\n", a * b);
			else printf("%lld\n", b);
			continue;
		}
		if (check(d))
		{
			long long x = (a / d) + 1;
			long long p = x * d;
			printf("%lld\n", d + p);
			continue;
		}
		if (d < a) 
		{
			long long xx = a / d + 1; long long p = xx * d;
			long long i = a, s = a * b / g;
			while (i <= p) 
			{
				if (p % i == 0) 
				{
					long long bb = i + d;
					long long gg = gcd(i, bb);
					printf("%lld\n", min(s, i * bb / gg));
					break;
				}
				long long x = i - a; long long bb = b + x;
				s = min(s, i * bb / gcd(i, bb));
				i ++;
			}
			continue;
		}
		long long i = a, s = a * b / g;
		while (i <= d) 
		{
			if (d % i == 0) 
			{
				printf("%lld\n", min(s, i + d));
				break;
			}
			long long x = i - a; long long bb = b + x;
			s = min(s, i * bb / gcd(i, bb));
			i ++;
		}
	}
	return 0;
}
