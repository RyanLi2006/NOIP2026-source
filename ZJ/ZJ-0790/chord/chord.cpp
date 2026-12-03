#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll g(ll x, ll y)
{
	if (y)
	{
		return g(y, x % y);
	}
	else
	{
		return x;
	}
}
ll l(ll x, ll y)
{
	return x / g(x, y) * y;
}
ll c, a, b;
void solve()
{
	cin >> a >> b;
	if (a == b)
	{
		cout << a << '\n';
		return;
	}
	ll ans = l(a, b);
	if (a < b)
	{
		swap(a, b);
	}
	if (a % (a - b))
	{
		ll s = a - b;
		ll x = (a + s) / s * s - a;
		ans = min(ans, (a + s) / s * (b + x));
		for (ll i = 1; i <= s / i; i++)
		{
			if (s % i == 0)
			{
				if (i >= b)
				{
					ans = min(ans, l(a + i - b, i));
				}
				if (s / i >= b)
				{
					ans = min(ans, l(a + s / i - b, s / i));
				}
			}
		}
		if (x <= 1e4)
		{
			for (ll i = 1; i < x; i++)
			{
				ans = min(ans, l(a + i, b + i));
			}
		}
	}
	cout << ans << '\n';
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll t = 1;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}