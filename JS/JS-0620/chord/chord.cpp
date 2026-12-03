#include <bits/stdc++.h>
using namespace std;
int a, b;
long long f(int k)
{
	long long x = 1LL * (a + k - 1) / k * k - a; 
	long long res = 1LL * (a + x) * (b + x) / k;
	return res;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a, b);
		int d = b - a;
		if (d == 0)
		{
			cout << a << '\n';
			continue;
		}
		long long ans = 1LL * a * b / __gcd(a, b);
		for (int i = 1; 1LL * i * i <= d; i++)
		{
			if (d % i != 0) continue;
			ans = min(ans, min(f(i), f(d / i)));
		//	cout << i << ' ' << f(i) << ' ' << f(d / i) << endl;
		}
		cout << ans << '\n';
	}
	return 0;
}
