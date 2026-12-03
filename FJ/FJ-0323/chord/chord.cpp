#include <bits/stdc++.h>
using namespace std;
long long c, t;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--)
	{
		long long a, b;
		cin >> a >> b;
		if (a < b)
		{
			swap(a, b);
		}
		if (a-b == 1 || b == 1)
		{
			cout << a*b << endl;
			continue;
		}
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		long long ans = 2e18;
		for (int i = 0; i <= 30000; ++i)
		{
			long long x = a + i, y = b + i, z;
			while (y != 0)
			{
				z = max(x, y);
				y = min(x, y);	
				x = y;
				y = z % y;
			}
			ans = min(ans, (a+i) * (b+i) / x);
		}
		long long x, y, z;
		z = a - b;
		a = int(a/z+1)*z;
		b = a - z;
		x = a;
		y = b;
		while (y != 0)
		{
			z = x;
			x = y;
			y = z % y;
		}
		ans = min(ans, a*b/x);
		cout << ans << endl;
	}
	return 0;
}
