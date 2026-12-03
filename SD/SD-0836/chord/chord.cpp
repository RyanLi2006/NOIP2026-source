#include <iostream>
#define ll long long
using namespace std;
int CASE, T;
ll gcd(ll a, ll b)
{
	return (b == 0 ? a : gcd(b, a % b));
} 
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> CASE >> T;
	while (T --)
	{
		ll a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		ll ans = a * b / gcd(a, b);
		ll mx = b - a;
		for (ll g = 1; g * g <= mx; g ++)
		{
			if (mx % g != 0) continue;
			ll x = g - a % g;
			ans = min(ans, (a + x) * (b + x) / g);
			ll gg = mx / g;
			x = gg - a % gg;
			ans = min(ans, (a + x) * (b + x) / gg);
		}
		cout << ans << '\n';
	}
	return 0;
}
