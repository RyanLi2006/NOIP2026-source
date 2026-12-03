#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
long long c, t, a, b, ans;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b)
		{
			swap(a, b);
		}
		if ((b - a) % a == 0 || a % (b - a) == 0)
		{
			cout << a * b / __gcd(a, b) << "\n";
			continue;
		}
		if (2 * a <= b)
		{
			ans = b - a;
			for (long long i = 1;i * i <= b - a;++i)
			{
				if ((b - a) % i == 0)
				{
					if (i > a)
					{
						ans = min(ans, i);
					}
					if ((b - a) / i > a)
					{
						ans = min(ans, (b - a) / i);
					}
				}
			}
			b += ans - a;
			a = ans;
			cout << a * b / __gcd(a, b) << "\n";
		}
		else
		{
			ans = (b - 1) / (b - a) * (b - a);
			b += ans - a;
			a = ans;
			cout << a * b / __gcd(a, b) << "\n";
		}
	}
	return 0;
}
