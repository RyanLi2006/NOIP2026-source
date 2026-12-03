#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
ll a, b;
ll gcd(int x, int y)
{
	ll ys = x % y;
	if(ys == 0)
	return y;
	else
	return gcd(y, ys);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b)
		swap(a, b);
		ll cs = b - a;
		ll g = gcd(a, b);
		if(cs == 0)
		{
			cout << a << "\n";
			continue;
		}
		if(g == a)
		{
			cout << b << "\n";
			continue;
		}
		if(cs > a)
		{
			ll na = cs, nb = b + cs - a;
			for(int i = 1; i * i <= cs; i++)
			{
				if(cs % i == 0)
				{
					if(cs / i >= a)
					{
						ll x = cs / i;
						na = min(na, x), nb = b + na - a;
					}
					ll cd = i;
					ll x = cs / cd;
					if(i >= a)
					{
						na = min(na, x), nb = b + na - a;
					}
					
				 } 
			}
			ll ans = (na * nb) / gcd(na, nb); 
			
			cout << ans << "\n";
		}
		else if(cs < a)
		{
			ll na;
			if(a % cs == 0)
			{
				na = a;
			}
			else
			{
				ll bs = a / cs + 1; 
				na = bs * cs;
			}
			ll nb = b + na - a;
			ll y = (gcd(na, nb));
			ll ans = na * nb / y;
			cout << ans << "\n";
		}
	}
	return 0; 
 } 
