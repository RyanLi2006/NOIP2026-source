#include <iostream>
using namespace std;
typedef long long ll;
ll gcd(ll a, ll b)
{
	return b == 0 ? a : gcd(b, a % b);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		ll a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		if (b % a == 0)
		{
			cout << b << '\n'; 
			continue;
		} 
		if (a == 1)
		{
			cout << b << '\n';
			continue;
		}
		if (10 <= c && c <= 12)
		{
			cout << a * b << '\n';
			continue;
		}
		if (16 <= c && c <= 18)
		{
			ll cha = b - a;
			ll x = cha - (b % gcd(a, b)) % cha;
			cout << (a + x) / gcd(a + x, b + x) * (b + x) << '\n';
			continue;
		}
		ll ans = 9223372036854775807ll;
		for (ll i = 0; i <= b - a; i++)
		{
			ll now = (a + i) / gcd(a + i, b + i) * (b + i);
			if (ans > now)
			{
				ans = now;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
