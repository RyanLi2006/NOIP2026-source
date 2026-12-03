#include <iostream>
typedef long long ll;
using namespace std;

int c, t;
ll a, b, k;

ll gcd(ll a, ll b)
{
	ll c;
	while (b)
	{
		c = a;
		a = b;
		b = c % b;
	}
	return a;
}

ll lcm(ll a, ll b)
{
	return a * b / gcd(a, b);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a, b);
		k = gcd(a, b);
		if (a == b)
		{			
			cout << a << "\n";
			continue;
		}
		if (b - a == 1)
		{
			cout << a * b << "\n";
			continue;
		}
		if (c <= 9 || (13 <= c && c <= 15))
		{
			ll ans = 9e18;
			for (int i = 0; i <= 50000; i++)
			{
				ans = min(ans, lcm(a + i, b + i));
			}
			cout << ans << "\n";
		}
		if (16 <= c && c <= 18)
		{
			ll p = b - a;
			if (a % p == 0)
			{
				cout << a * b / k << "\n";
				continue;
			}
			ll s = p - (a % p);
			cout << min(a * b / k, (a + s) * (b + s) / p) << "\n";
		}
	}
	return 0;
}
