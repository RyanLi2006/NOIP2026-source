#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b;
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a,b);
		long long x = b - a;
		if (x == 0) cout << a << endl;
		else if (x == 1) cout << a * b << endl;
		else if (x == a) cout << b << endl;
		else
		{
			long long l = a;
			if (a >= x)
			{
				if (a % x == 0) a = (a / x) * x;
				else a = (a / x + 1) * x;
			}
			else
			{
				if (x % (x / a) == 0) a = x / (x / a);
				else
				{
					for (int i = x / a;i >= 1;i--)
					{
						if (x % i == 0 && x / i > a)
						{
							a = x / i;
							break;
						}
					}
				}
			}
			b = a - l + b;
			cout << a * b / __gcd(a,b) << endl;
		}
	}
	return 0;
}
// 14 34    40
// 2 11     12
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
