#include <bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int x, int y)
{
	if (x == 0)
		return y;
	return gcd(y % x, x);
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		int d = b - a;
		if (d == 1)
		{
			cout << a * b << endl;
			continue;
		}
		if (d == 0)
		{
			cout << a << endl;
			continue;
		}
		if (d > a)
		{
			int num[100010] = {};
			int cur = 0;
			for (int i = 1; i * i <= d; i++)
			{
				if (d % i == 0)
					num[++cur] = i;
			}
			for (int i = 1; i <= cur; i++)
			{
				num[2*cur-i+1] = d / num[i];
			}
			int cls = *lower_bound(num + 1, num + 2*cur + 1, a);
			int t = cls - a;
			cout << (a+t) * (b+t) / gcd(a+t, b+t) << endl;
		}
		if (d <= a)
		{
			int cls = ceil(1.0 * a / d) * d;
			int t = cls - a;
			cout << (a+t) * (b+t) / gcd(a+t, b+t) << endl;
		}
	}
	return 0;
}
