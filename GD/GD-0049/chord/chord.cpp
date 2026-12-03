#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int t;
ll a, b;

inline ll f(ll x, ll y)
{
	if (!y) return x;
	return f(y, x % y);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> t >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a, b);
		ll res = a * b / f(a, b);
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		ll v = b - a;
		for (ll d = 1; d * d <= v; d++)
		{
			if (v % d == 0)
			{
				ll vv = a % d;
				ll c = (v == 0 ? 0 : d - vv);
				if (c != 0)
				{
					res = min(res, (a + c) * (b + c) / f(a + c, b + c));
				}
				vv = a % (v / d);
				c = (vv == 0 ? 0 : (v / d) - vv);
				if (c != 0)
				{
					res = min(res, (a + c) * (b + c) / f(a + c, b + c));
				}
			}
		}
		cout << res << "\n";
	}
	return 0;
}
