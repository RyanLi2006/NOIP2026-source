#include <bits/stdc++.h>
#define ll long long
using namespace std;
int C, T;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		ll a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		ll d = a - b;
		if (!d)
		{
			cout << a << endl;
			continue;
		}
		ll ans = 1e18;
		for (ll i = 1; i * i <= d; i++)
		{
			if (!(d % i))
			{
				ll g = i, x = (a + g - 1) / g * g - a;
				ans = min(ans, (a + x) * (b + x) / g);
				g = d / i, x = (a + g - 1) / g * g - a;
				ans = min(ans, (a + x) * (b + x) / g);
			}
		}
		cout << ans << endl;
	}
	return 0;
}
