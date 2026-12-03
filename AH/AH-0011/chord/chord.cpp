#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		long long a, b, c, f = 1e18;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a > b) swap(a, b);
		c = b - a;
		f = a * b / __gcd(a, b);
		for (long long i = 1; i * i <= c; i++)
		{
			if (c % i) continue;
			long long t;
			for (int j = 1; j <= 2; j++)
			{
				if (j == 1) t = i;
				if (j == 2) t = c / i;
				long long s = t - b % t;
				f = min(f, (a + s) * (b + s) / __gcd(a + s, b + s));
			}
		}
		cout << f << endl;
	}
	return 0;
}
// 08:40 - 09:00, samples passed (2 ms), 100 points
