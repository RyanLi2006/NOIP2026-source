#include<cstdio>
#include<algorithm>
#include<cassert>
const long long INF = 0x3f3f3f3f3f3f3f3fll;
int c, T;
int gcd(int a, int b) {return !b ? a : gcd(b, a % b);}
long long lcm(int a, int b) {return 1ll * a * b / gcd(a, b);}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T --)
	{
		int a, b;
		scanf("%d%d", &a, &b);
		if(c <= 15)
		{
			long long ans = INF;
			for(int x = 0; x <= std::max(a - b, b - a); ++ x) ans = std::min(ans, lcm(a + x, b + x));
			printf("%lld\n", ans);
		}
		else printf("%lld\n", 2ll * std::abs(a - b));
	}
	return 0;
}
