#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

int c, t;
LL a, b;

LL gcd(LL a, LL b)
{
	if(b == 0) return a;
	else return gcd(b, a % b);
}

inline LL lcm(LL a, LL b)
{
	return a / gcd(a, b) * b;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while (t -- )
	{
		scanf("%lld%lld", &a, &b);
		LL d = a - b; if(d < 0) d = -d;
		
		if(d == 1) { printf("%lld\n", a * b); continue; }
		if(d == 0) { printf("%lld\n", a); continue; }
		
		LL r = a % d;
		LL ans = min(lcm(a, b), lcm(a + d - r, b + d - r));
		for (LL i = 2; i <= d / i; i ++ )
		{
			if(d % i == 0)
			{
				r = a % i;
				ans = min(ans, lcm(a + i - r, b + i - r));
				
				r = a % (d / i);
				ans = min(ans, lcm(a + d / i - r, b + d / i - r));
			}
		}
		printf("%lld\n", ans);
	}
	
	return 0;
}
