#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int a, b;
int e;
int ans;
int sum;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a % b == 0)
		{
			cout << a << '\n';
			continue;
		}
		e = a - b;
		if (e < b || (c >= 1 && c <= 9))
		{
			ans = b / __gcd(a, b) * a;
			for (int i = 1; i <= 1e5; i++)
			{
				ans = min(ans, (b + i) / __gcd(a + i, b + i) * (a + i));
			}
			cout << ans << '\n';
		}
		else
		{
			ans = 1e18;
			for (int i = 1; i <= sqrt(e); i++)
			{
				if (e % i == 0)
				{
					if (e / i >= b)
					{
						ans = min(ans, (e / i) * (i + 1));
					}
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
