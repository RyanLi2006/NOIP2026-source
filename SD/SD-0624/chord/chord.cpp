#include <bits/stdc++.h>

using namespace std;

int c, t;
long long a, b, x, ans;

long long f(long long x)
{
	long long ax = a + x, bx = b + x;
	if (ax > 1 && bx - ax == 1)
	{
		return 1;
	}
	for (int i = ax; i >= 1; i--)
	{
		if (bx % i == 0 && ax % i == 0) return i;
	}
	return 1;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b)
		{
			long long re = b;
			b = a;
			a = re;
		}
		ans = a / f(0) * b;
		
		if (a > 1 && b - a == 1)
		{
			cout << a * b << '\n';
			continue;
		}
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (a == 1)
		{
			cout << b << '\n';
			continue;
		}
		for (x = 0; x <= b - a; x++)
		{
			ans = min(ans, (b + x) / f(x) * (a + x));
			if ((b + x) % (a + x) == 0) break;
		}
		
		cout << ans << '\n';
	}
	
	return 0;	
} 
