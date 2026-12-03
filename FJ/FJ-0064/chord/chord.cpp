#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
LL a, b;
LL gcd(LL a, LL b)
{
	if (!b)return a;
	else return gcd(b, a % b);
}
LL lcm(LL a, LL b, LL t)
{
	return ((a + t) / gcd((a + t), (b + t))) * (b + t);
}
void work()
{
	scanf("%lld%lld", &a, &b);
	if (a > b)swap(a, b);
	if (a == b)
	{
		printf("%lld\n", a);
		return;
	}
	LL d = (b - a);
	LL res = lcm(a, b, 0), t = a + ((d - (a % d)) % d);
	for (LL i = 1; i <= t / i; i ++)
	{
		if (!(t % i))
		{
			if (i >= a)res = min(res, lcm(a, b, i - a));
			if ((t / i) >= a)res = min(res, lcm(a, b, (t / i) - a));
		}
	}
	printf("%lld\n", res);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T --)work();
	return 0;
}
