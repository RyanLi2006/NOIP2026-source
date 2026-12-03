#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 1e18;

void solve(int x, int y)
{
	int GCD = __gcd(x, y);
	if (GCD == x)
	{
		cout << y << "\n";
		return;
	}

	int dt = y - x;
	if (dt < x)
	{
		int k;
		if (dt == 0) k = 0;
		else if (dt != 0 && x % dt == 0) k = 0;
		else k = dt - (x % dt);
		x += k;
		y += k;
		cout << x / __gcd(x, y) * y << "\n"; 
	}  
	else
	{
		int res = inf;
		for (int i = 1; i * i <= dt; i++)
		{
			if (dt % i == 0)
			{
				if (i >= x) res = min(res, i);
				if (dt / i >= x) res = min(res, dt / i);
			} 
		}
		
		int k = res - x;
		y += k;
		cout << y << "\n";
	}
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		int x, y;
		cin >> x >> y;
		if (x > y) swap(x, y);
		solve(x, y);
	}
	return 0;
}


