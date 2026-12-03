#include <iostream>
using namespace std;
#define ll long long
ll gcd(ll a, ll b)
{
	if (a < b) swap(a,b);
	while (b)
	{
		int t = a;
		a = b;
		b = t%b;
	}
	return a;
}
ll lcm(ll a, ll b)
{
	return (ll)a*b/gcd(a,b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		ll a,b;
		cin >> a >> b;
		if (a > b) swap(a,b);
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (b-a == 1)
		{
			cout << (ll)a*b << "\n";
			continue;
		}
		if (a <= 10 && b <= 10)
		{
			ll ans = lcm(a,b);
			for (int x = 1; x <= max(2*b,lcm(a,b)); x++) ans = min(ans,lcm(a+x,b+x));
			cout << ans << "\n";
			continue;
		}
		ll ans = lcm(a,b);
		ll d = b-a;
		for (int i = 1; i*i <= d; i++)
		{
			if (d % i != 0) continue;
			ll x = (ll)(a+i-1)/i*i-a;
			ans = min(ans,lcm(a+x,b+x));
			int j = d/i;
			x = (ll)(a+j-1)/j*j-a;
			ans = min(ans,lcm(a+x,b+x));
		}
		cout << ans << "\n";
	}
	return 0;
}

