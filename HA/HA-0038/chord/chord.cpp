#include <iostream>
using namespace std;
int c, t, x, y, res;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> x >> y;
		if (y > x) swap(x, y);
		if (x == y || y == 1)
		{
			cout << x << '\n';
			continue;
		}
		int cnt = x - y;
//		cout << cnt << ' ' << y << '\n';
		if (y >= cnt)
		{
			int num1 = (cnt - x % cnt) % cnt, num2 = (cnt - y % cnt) % cnt;
			long long res1 = 1ll * (x + num1) / cnt * (y + num1);
			long long res2 = 1ll * (y + num2) / cnt * (x + num2);
			cout << min(res1, res2) << '\n';
		}
		else
		{
			long long ans = 1e18;
			for (int i = 1; i * i <= cnt; i++)
			{
				if (cnt % i != 0) continue;
				if (i >= y)
				{
					int num = i - y;
					ans = min(ans, 1ll * (x + num));
				}
				if (cnt / i >= y)
				{
					int num = cnt / i - y;
					ans = min(ans, 1ll * (x + num));
				}
			}
			cout << ans << '\n';
		}
//		for (int i = 2; i * i <= cnt; i++)
//		{
//			if (cnt % i == 0)
//		}
	}
	return 0;
}
