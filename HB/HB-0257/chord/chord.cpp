#include <iostream>
#include <cmath>

long long gcd(const long long x, const long long y)
{
	if (y == 0)
		return x;
	else
		return gcd(y, x % y);
}

int main()
{
	std::freopen("chord.in", "r", stdin);
	std::freopen("chord.out", "w", stdout);

	int c, t;
	std::cin >> c >> t;

	while (t--)
	{
		long long x, y;
		std::cin >> x >> y;

		if (x > y)
			std::swap(x, y);

		long long delta = y - x;

		if (delta == 0)
		{
			std::cout << x << std::endl;
			continue;
		}
		else if (delta == 1)
		{
			std::cout << x * y << std::endl;
			continue;
		}
		
		if (delta < x)
		{
			int ratio = std::ceil(double(x) / double(delta));
			std::cout << std::min(x * y / gcd(x, y), delta * ratio * (ratio + 1)) << std::endl;
		}
		else
		{
			int ratio = 1;
			for (int i = 2; i < 10000; i++)
			{
				if (delta % i != 0)
					continue;
				if (delta / i < x)
					break;

				ratio = i;
			}
			std::cout << std::min(x * y / gcd(x, y), delta * (ratio + 1) / ratio) << std::endl;
		}
	}

	return 0;
}
