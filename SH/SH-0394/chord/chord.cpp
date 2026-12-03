#include <bits/stdc++.h>
using namespace std;
int c, t, a, b;
long long ans;
long long calc(int nw)
{
	return 1ll * (a + nw - 1) / nw * ((a + nw - 1) / nw * nw + b - a);
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(), cout.tie();
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (a > b)
			swap(a, b);
		int x = b - a; ans = 5e18;
		for (int i = 1; i * i <= x; i++)
		{
			if (x % i)
				continue;
			ans = min(ans, calc(i));
			if (i * i != x)
				ans = min(ans, calc(x / i));
		}
		cout << ans << "\n";
	}
}
