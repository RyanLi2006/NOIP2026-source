#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, ans = 1e18;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		ans = 1e18;
		cin >> a >> b;
		if (a < b)
		{
			swap(a, b);
		}
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		for (int i = 1; i * i <= a - b; ++ i)
		{
			if ((a - b) % i == 0)
			{
				int tmp = i;
				int k = i - b % i;
				if (k == i)
				{
					k = 0;
				}
				ans = min(ans, (a + k) / __gcd(b + k, a - b) * (b + k));
				tmp = (a - b) / i;
				k = tmp - b % tmp;
				if (k == tmp)
				{
					k = 0;
				}
				ans = min(ans, (a + k) / __gcd(b + k, a - b) * (b + k));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
