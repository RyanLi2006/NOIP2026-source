#include <iostream>
#include <algorithm>
namespace wangruofan
{
	using ll = long long;
	int _, T;
	ll a, b, d, ans;
	inline ll lcm(ll x, ll y)
	{
		return x * y / std::__gcd(x, y);
	}
	void solve()
	{
		scanf("%lld%lld", &a, &b);
		if (a == b)
		{
			printf("%lld\n", a);
			return;
		}
		if (a < b)
			std::swap(a, b);
		d = a - b;
		ans = lcm(a, b);
//		printf("d = %lld\n", d);
		for (ll g = 1; g * g <= d; ++g)
		{
			if (d % g == 0)
			{
//				printf("g = %lld\n", g);
				ll nw = g;
				ll x = (a + nw - 1) / nw * nw - a;
//				printf("x = %lld\n", x);
				ans = std::min(ans, lcm(a + x, b + x));
				nw = d / g;
				x = (a + nw - 1) / nw * nw - a;
				ans = std::min(ans, lcm(a + x, b + x));
			}
		}
		printf("%lld\n", ans);
	}
	void main()
	{
		scanf("%d%d", &_, &T);
		while (T--)
			solve();
	}
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	wangruofan::main();
	return 0;
}
