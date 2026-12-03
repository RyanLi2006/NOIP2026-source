#include <bits/stdc++.h>
using namespace std;
long long c, t;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (int i = 1; i <= t; i++)
	{
		long long a = 0, b = 0, aa = 0, bb = 0;
		bool flag = 0;
		cin >> a >> b;
		aa = a, bb = b;
		if ((a % b == 0) || (b % a == 0))
		{
			cout << max(a, b) << "\n";
			continue;
		}
		while ((aa % 10 == 0) && (bb % 10 == 0))
		{
			aa /= 10;
			bb /= 10;
		}
		for (int x = 1; x <= 100000000; x++)
		{
			if (a > b)
			{
				if ((a + x) % (b + x) == 0)
				{
					flag = 1;
					cout << a + x << "\n";
					break;
				}
			}
			else
			{
				if ((b + x) % (a + x) == 0)
				{
					flag = 1;
					cout << b + x << "\n";
					break;
				}
			}
		}
		if (flag == 0) cout << aa * b << "\n";
	}
	return 0;
}
