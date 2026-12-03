#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (b == a) cout << b << '\n';
		else if (b - a == 1) cout << a * b << '\n';
		else
		{
//			int delt = b - a, ans = a * b / __gcd(a, b);
//			for (int i = 1; i <= delt; i++)
//			{
//				if (i + b > ans) break;
//				ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
//			}
//			cout << ans <<'\n';
			int ans = 0x7f7f7f7f7f7f7f7f;
			int delt = b - a;
			for (int i = 1; i * i <= delt; i++)
			{
				if (delt % i == 0)
				{
					int bs = (a + i - 1) / i * i;
					ans = min(ans, bs * (bs + delt) / i);
					if (i * i != delt)
					{
						int j = delt / i;
						int bs = (a + j - 1) / j * j;
						ans = min(ans, bs * (bs + delt) / j);
					}
				}
			}
			cout << ans << '\n';
		}
	}
	
	return 0;
}
