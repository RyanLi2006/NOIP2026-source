#include <bits/stdc++.h>
using namespace std;
long long c, t, a, b, ans;
long long gcd(long long x, long long y)
{
	if (x < y)
	{
		swap(x, y);
	}
	while (x % y)
	{
		long long t1 = x, t2 = y;
		x = t2;
		y = t1 % t2;
	}
	return y;
}
long long lcm(long long x1, long long y1)
{
	return x1 * y1 / gcd(x1, y1);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (abs(a - b) == 1)
		{
			cout << a * b << "\n";
		}
		else if (a >= b && a % b == 0)
		{
			cout << a << "\n";
		}
		else if (b >= a && b % a == 0)
		{
			cout << b << "\n";
		}
		else
		{
			ans = 0x3f3f3f3f3f3f3f3f;
			for (long long i = 0; i <= 1145; i++)
			{
				ans = min(ans, lcm(a + i, b + i));
			}
			cout << ans << "\n";
		}
	}
	return 0; 
}
