#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
int c, T;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--)
	{
		int a, b, ans = 1e18;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		int dif = b - a;
		if (dif == 0)
			ans = a;
		for (int i = 1; i * i <= dif; i++)
		{
			if (dif % i != 0)
				continue;
			int u = i, v = dif / i;
			if (a % u == 0)
				ans = min(ans, a * b / u);
			else
			{
				int na = (a / u + 1) * u;
				int nb = na - a + b;
				ans = min(ans, na * nb / u);
			}
			if (a % v == 0)
				ans = min(ans, a * b / v);
			else
			{
				int na = (a / v + 1) * v;
				int nb = na - a + b;
				ans = min(ans, na * nb / v);
			}
		}
		cout << ans << endl;
	}
	return 0;
}
