#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b)
{
	if (b == 0) return a;
	return gcd(b, a % b);
}
long long lcm(long long a, long long b)
{
	long long g = gcd(a, b);
	return g * (a / g) * (b / g);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	
	long long a, b;
	while (t--)
	{
		cin >> a >> b;
		if (abs(a - b) == 1)
		{
			cout << a * b << "\n";
			continue;
		}
		
		long long x = 0;
		while (true)
		{
			long long cur = lcm(a + x, b + x);
			if (cur == max(a + x, b + x))
			{
				cout << cur << "\n";
				break;
			}
			x++;
		}
	}
	
	return 0;
}