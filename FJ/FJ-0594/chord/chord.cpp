#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll lca(int x, int y)
{
	ll p = 1ll * x * y;
	return p / __gcd(x, y);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t --)
	{
		int a, b; ll ans = 1e18;
		cin >> a >> b;
		int ys = abs(a - b);
		
		for (int i = 1; i <= sqrt(ys); i ++)
			if (ys % i == 0)
			{
				ll cur_a = i * ceil(a * 1.0 / i);
				ll cur_b = i * ceil(b * 1.0 / i);
				ans = min(ans, lca(cur_a, cur_b));
					
				cur_a = ys / i * ceil(a * 1.0 / (ys / i));
				cur_b = ys / i * ceil(b * 1.0 / (ys / i));
				ans = min(ans, lca(cur_a, cur_b)); 
			} 
		
		if (a == b) cout << a << "\n"; 
		else cout << ans << "\n";
	}
	return 0;
} 
