#include <iostream>
#include <cstdio>

#define ll long long

ll C, T;
ll a, b;

ll gcd(ll x, ll y)
{
	if (y == 0) return x;
	
	return gcd(y, x % y);
}

ll lcm(ll x, ll y)
{
	ll g = gcd(x, y);
	return (x / g) * y;
}

int main()
{
	freopen("chord.in", "r", stdin);
 	freopen("chord.out", "w", stdout);
	
	std::cin >> C >> T;
	
	while (T--)
	{
		ll ans = 0x7FFFFFFFFFFFFFFF;
		
		std::cin >> a >> b;
		if (a > b) std::swap(a, b);
		ll s = b - a;
		
		if (C >= 16 && C <= 18)
		{
			if (s >= a && a != 1ll) std::cout << s * 2 << std::endl;
			else std::cout << lcm(a, b) << std::endl;
			continue;
		}
		
		if (s == 1ll) std::cout << a * b << std::endl;
		else if (a == b) std::cout << a << std::endl;
		else
		{
			for (int x = 0; x <= s; x++)
			{
				ans = std::min(ans, lcm(a + x, b + x));
				if ((b + x) % (a + x) == 0) break;
			}
			std::cout << ans << std::endl;
		}
	}
}
