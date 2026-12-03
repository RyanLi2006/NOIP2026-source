#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	int a, b;
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b)
		{
			swap(a, b);
		}
		int k = (b - a);
		int ans = 1ll * a * b / __gcd(a, b);
		int x;
		int xx;
		for(int i = 1; i <= sqrt(k); i++)
		{
			if(k % i == 0)
			{
				x = i;
				xx = (a / x + 1) * x;
				ans = min(ans, (int)(1ll * xx * 1ll * (b + (xx - a)) / __gcd(xx, (b + (xx - a)))));
				x = k / i;
				xx = (a / x + 1) * x;
				ans = min(ans, (int)(1ll * xx * 1ll * (b + (xx - a)) / __gcd(xx, (b + (xx - a)))));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}

