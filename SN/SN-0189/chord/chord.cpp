#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long gcd(long long x, long long y)
{
	//cout << x << " " << y << "\n";
	if (x == 0)	return y;
	return gcd(y % x, x);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		long long a, b;
		cin >> a >> b;
		if (a == b) cout << a;
		else if (a == 1 || b == 1) cout << a * b;
		else 
		{
			long long minn = a * b, cnt = 0;
			for (long long i = 0; i <= abs(a - b); i++)
			{
				cnt = gcd(a + i, b + i);
				minn = min(minn, ((a + i) * (b + i))/cnt);
				//cout << a + i << " " << b + i << " " << cnt << " " << minn << "\n";
 			}
			//int n = max(a, b) % min(a, b);
			cout << minn;
		}
		cout << "\n";
	}
	return 0;
}

