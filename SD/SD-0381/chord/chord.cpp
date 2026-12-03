#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x;
	scanf("%lld", &x);
	return x;
}
void writeln(int x)
{
	printf("%lld\n", x);
}
void writesp(int x)
{
	printf("%lld ", x);
}
int gcd(int a, int b)
{
	return b ? gcd(b, a%b) : a;
}
int a, b;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read(), t = read();
	while (t--)
	{
		a = read(), b = read();
		if (a < b)
		{
			swap(a, b);
		}
		int d = a - b;
		int ans = a * b / gcd(b, d);
		for (int i = 1; i * i <= d; i++)
		{
			if (d % i)
			{
				continue;
			}
			int x = i - b % i;
			ans = min(ans, (a + x) * (b + x) / gcd(b + x, d));
			x = d / i - b % (d / i);
			ans = min(ans, (a + x) * (b + x) / gcd(b + x, d));
		}
		writeln(ans);
	}
	return 0;
}
