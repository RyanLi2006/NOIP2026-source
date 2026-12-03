#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a, b, ans;
ll lcm(ll x, ll y)
{
	if (x && y)
	{
		return x * y / __gcd(x, y);
	}
	return -1;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		cin >> a >> b;
		if (a > b)
		{
			swap(a, b);
		}
		ll dlt = b - a;
		if (dlt == 0)
		{
			ans = a;
		}
		else
		{
			if (a % dlt == 0)
			{
				ans = lcm(a, b);
			}
			else
			{
				ans = 1e18;
				ll p, q;
				for (int i = 1; i * i <= dlt; i++)
				{
					if (dlt % i)
					{
						continue;
					}
					ll d = i;
					p = ((a - 1) / d + 1) * d;
					q = ((b - 1) / d + 1) * d;
					ans = min(ans, lcm(p, q));
					d = dlt / i;
					p = ((a - 1) / d + 1) * d;
					q = ((b - 1) / d + 1) * d;
					ans = min(ans, lcm(p, q));
				}
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
// No mind to think.
// 9:00, Done.
