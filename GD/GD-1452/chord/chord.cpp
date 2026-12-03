#include <bits/stdc++.h>
using namespace std;
long long g(long long a, long long b)
{
	while (b)
	{
		int ta = a, tb = b;
		a = tb;
		b = ta % tb;
	}
	return a;
}
long long work(long long a,  long long b, long long x)
{
	int px;
	if (a % x == 0) px = 0;
	else px = x - a % x;
	return (a+px) * (b+px) / x;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long c, t;
	cin >> c >> t;
	while (t--)
	{
		long long a, b;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		long long d, ans = a * b / g(a, b);
		if(a>b) d = a - b;
		if(a<b) d = b - a;
		for (int x = 1; x * x <= d; x++)
		{
			if (d % x == 0)
			{
				ans = min(ans, work(a, b, x));
				ans = min(ans, work(a, b, d / x));
			}
		}
		cout << ans << '\n';
	}
	return 0;
} 
