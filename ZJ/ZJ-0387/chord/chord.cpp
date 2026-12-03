#include <bits/stdc++.h>
#define int long long

using namespace std;

int gcd(int a, int b)
{
	return (b == 0 ? a : gcd(b, a % b));
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, T;
	cin >> c >> T;
	while (T -- )
	{
		int a, b;
		cin >> a >> b;
		
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		int t = b - a, res = 1e18;
		for (int i = 1; i * i <= t; i ++ )
		{
			if (t % i == 0)
			{
				int p = t / i, p_ = a / i + (bool)(a % i), a_ = a;
//				if (p <= sqrt(b) * 2)
				for (int j = max(1ll, p_); j <= max(1ll, p_) + 30; j ++ )
					if (gcd(p, j) == 1) 
					{
						res = min(res, (j * i) * (j * i + t) / gcd(j * i, t));
						if (j == 1) break;
					}
				i = t / i;
				p = t / i, p_ = a / i + (bool)(a % i), a_ = a;
//				if (p <= sqrt(b) * 2)
				for (int j = max(1ll, p_ ); j <= max(1ll, p_) + 30; j ++ )
					if (gcd(p, j) == 1) 
					{
						res = min(res, (j * i) * (j * i + t) / gcd(j * i, t));
						if (j == 1) break;
					}
				i = t / i;
			}
		}
		
		cout << res << '\n';
	}
	
	return 0;
}
