#include <iostream> 
#include <cstdio>
#include <cmath>

using namespace std;

typedef long long LL;
int c, t;
LL a, b, ans;

LL gcd(LL x, LL y)
{
	if(y == 0)
		return x;
	return gcd(y, x % y);
}

LL lcm(LL x, LL y)
{
	return x * y / gcd(x, y);
}

void solve(LL x)
{
	LL y = a / x;
	if(x * y < a)
		y ++;
	LL z = x * y;
	ans = min(ans, lcm(z, z - a + b));
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	
	scanf("%d%d", &c, &t);
	while(t --)
	{
		ans = 1e18;
		scanf("%lld%lld", &a, &b);
		if(a < b)
			swap(a, b); 
		LL d = a - b;
		if(a % b == 0)
			ans = a;
		else if(d == 1)
			ans = a * b;
		else
		{
			LL n = sqrt(d) + 1;
			for(LL i = 1;i <= n; ++ i)
				if(d % i == 0)
					solve(i), solve(d / i);
		}
		printf("%lld\n", ans);
	}
	return 0;
}
