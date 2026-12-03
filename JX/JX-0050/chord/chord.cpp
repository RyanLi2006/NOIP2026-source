#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, t; cin >> c >> t;
	while (t--)
	{
		int a, b; cin >> a >> b;
		if (a == b) { cout << b << "\n"; continue; }
		if (a > b) swap(a, b);
		int d = b - a;
		
		int y = b / a;
		if (y == 1)
		{
			int x = a / d;
			if (x * d < a) x++;
			int fix = x * d;
			cout << fix * (x + 1) << "\n";
		}
		else
		{
			while (y)
			{
				if (d % (y - 1) == 0)
				{
					cout << d / (y - 1) * y << "\n";
					break;
				}
				y--;
			}
		}
	}
	
	return 0;
}
