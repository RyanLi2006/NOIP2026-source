#include <map>
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
int c, t;
ll a, b;
ll lcm(ll a, ll b){return a / __gcd(a, b) * b;}
map <pair<int, int>, ll> mp;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (mp.count({a, b}))
		{
			cout << mp[{a, b}] << '\n';
			continue;
		}
		ll g = b - a, ans;
		if (g == 0) ans = b;
		else if (g <= a)
		{
			if (a % g == 0) ans = lcm(a, b);
			else
			{
				ll p = (a / g + 1) * g;
				ans = lcm(p, p + g);
			}
		}
		else
		{
			if (g % a == 0) ans = lcm(a, b);
			else
			{
				ll t = g / a, p;
				for (ll i = t; i >= 1; i--)
				{
					if (g % i == 0)
					{
						p = g / i;
						break;
					}
				}
				ans = lcm(p, p + g);
			}
		}
		mp[{a, b}] = ans;
		cout << ans << '\n';
	}
	return 0;
}
//rp++
