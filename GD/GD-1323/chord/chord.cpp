#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll Inf = 1e18;

int c, t;

int main()
{
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	
	while (t --)
	{
		ll a, b; cin >> a >> b;
		
		if (a == b)
		{
			cout << a << "\n"; continue;
		}
		
		ll ans = Inf; if (a > b) swap(a, b);
		
		if (2 * a <= b)
		{
			for (ll d = a; d * d <= b - a; d ++)
			{
				if ((b - a) % d != 0) continue;
				
				ans = min(ans, b + d - a); ll rd = (b - a) / d; ans = min(ans, b + rd - a);
			}
			
			ll d = b - a;
			
			ans = min(ans, b + d - a);
		}
		
		for (ll g = 1; g * g <= b - a; g ++)
		{
			if ((b - a) % g != 0) continue;
			
			ll x = - (a % g); if (x < 0) x += g;
			
			ans = min(ans, (a + x) * (b + x) / g);
			
			ll rg = (b - a) / g, rx = - (a % rg); if (rx < 0) rx += rg;
			
			ans = min(ans, (a + rx) * (b + rx) / rg);
		}
		
		cout << ans << "\n";
	}
	
	return 0;
}
