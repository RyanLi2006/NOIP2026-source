#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

const int N = 1e5 + 10;

int c, t;
int main()
{
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0); 
	cin >> c >> t;
	while (t--)
	{
		long long a, b;
		cin >> a >> b;
		if (a > b) swap (a, b);
		if (b % a == 0)
		{
			cout << b << "\n";
			continue;
		}
		long long dlt = b - a, res = 1ll * a / __gcd (a, b) * b;
		for (long long i = 1; i <= sqrt (dlt); i++)
		{
			if (dlt % i == 0)
			{
				long long val = a / (dlt / i) + 1;
				res = min (res, val * (b + (dlt / i) * val - a));
				long long tmp = dlt / i;
				val = a / (dlt / tmp) + 1;
				res = min (res, val * (b + (dlt / tmp) * val - a));
			}
		}
		cout << res << "\n";
	}
	return 0;
} 
/*
b = 900000001
a = 999999991
9999998909

10899998910
10999998900

x = 99999899
    99999990
1099999890
 999999900
*/
