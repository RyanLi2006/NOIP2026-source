#include <bits/stdc++.h>
using namespace std;
int c, t, a, b;
long long gcd(long long a, long long b)
{
	if (b == 0)
		return a;
	return gcd(b, a % b);
}
long long lcm(long long a, long long b)
{
	return a / gcd(a, b) * b;
}
bool prime(int x)
{
	for (int i = 2; i <= sqrt(x); i++)
		if (x % i == 0)
			return false;
	return true;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if (a > b)
			swap(a, b); //aС 
		long long t = b - a;
		if (gcd(a, b) == a)
			cout << b;
		else if (t == 1)
			cout << lcm(a, b);
		else if (prime(t))
			cout << 2 * t;
		else //(t <= 1000)
		{
			long long ans = lcm(a, b);
			for (int i = 1; i <= t; i++)
			{
				if (lcm(a + i, b + i) < ans)
					ans = min(ans, lcm(a + i, b + i));
			}
			cout << ans;
		}
		cout << endl;
	}
	return 0;
}
