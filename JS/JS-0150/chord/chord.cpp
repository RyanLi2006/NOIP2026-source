#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b, ans;

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		ans = 1000000000000000001;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a > b) swap(a, b);
		int x = b - a;
		for (int i = 1; i <= sqrt(x); i++)
		{
			if (x % i == 0)
			{
				int p = a % i;
				if (p) ans = min(ans, (a + i - p) * (b + i - p) / i);
				else ans = min(ans, a * b / i);
				p = a % (x / i);
				if (p) ans = min(ans, (a + x / i - p) * (b + x / i - p) / (x / i));
				else ans = min(ans, a * b / (x / i));
			}
		}
		cout << ans << endl;
	}
	return 0;
}
