#include <stdio.h>
#include <algorithm> 
#define ll long long
ll a, b;
ll gcd(ll x, ll y) {return x % y == 0 ? y : gcd(y, x % y);}
int main()
{
	freopen("chord.in", "r", stdin), frepen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &a, &b);
		ll ans = a * b;
		for (ll x = 0;x <= 1e3;x++)
			ans = std::min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
		printf("%lld\n", ans);
	}
	return 0;
} 
