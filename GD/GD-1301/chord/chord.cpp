#include <bits/stdc++.h>
using namespace std;

int c, t;

int gcd(int a, int b)
{
	if (b == 0) return a;
	return gcd(b, a % b);
}

int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		int a, b;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (a > b) swap(a, b);
		if (b % a == 0) cout << b << "\n";
		else
		{
			int d = b - a;
			int x;
			if (a * 2 > b)
			{
				x = (long long)((a - 1) / d + 1) * d - a;
			}
			else
			{
				x = d;
				for (int i = 2;i * i <= d;i++) if (d % i == 0)
				{
					if (i >= a && i < x) x = i;
					if (d / i >= a && d / i < x) x = d / i;
				}
				x -= a;
			}
			cout << min((long long)a * b / gcd(a, b), (long long)(a + x) * (b + x) / gcd(a + x, b + x)) << "\n";
		}
	}
	return 0;
}
