#include <bits/stdc++.h>
using namespace std;

int c, t;

int main()
{
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);

	cin >> c >> t;
	while (t--)
	{
		long long a, b;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (abs (a - b) == 1)
		{
			cout << a * b << '\n';
			continue;
		}
		if ((a == 1) || (b == 1))
		{
			cout << max (a, b) << '\n';
			continue;
		}
		if (abs (a - b) < min (a, b))
		{
			cout << (a * b) / (abs (a - b) << '\n';
			continue;
		}
		long long cha = abs (a - b);
		if (cha % 2 == 0)
		{
			long long minn = min (a, b);
			while (minn < cha)
			{
				cha /= 2;
			}
			cha *= 2;
		}
		long long x = abs (cha - min (a, b));
		a += x;
		b += x;
		cout << min (a * b, max (a, b)) << '\n';
	}

	return 0;
}
