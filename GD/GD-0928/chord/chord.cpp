#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
	#ifndef DEBUG
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	#endif
	
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int a, b, x, y;
		cin >> x >> y;
		a = min(x, y);
		b = max(x, y);
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a % b == 0)
		{
			cout << a << endl;
			continue;
		}
		if (b % a == 0)
		{
			cout << b << endl;
			continue;
		}
		int k = b - a;
		if (k == 1)
		{
			cout << a * b << endl;
			continue;
		}
		int ans2;
		int ans1 = a * b / __gcd(a, b);
		if (k >= a)
			ans2 = 2 * k;
		else
		{
			ans2 = k * ceil((double)a / (double)k);
			int b = ans2 + k;
			ans2 = ans2 * b / __gcd(ans2, b);
		}
		cout << min(ans1, ans2) << endl;
	}
	return 0;
}
