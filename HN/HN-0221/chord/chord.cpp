#include <iostream>
#include <algorithm>
using namespace std;
const long long inf = 1e18;
int c,t,a,b;
long long minn = inf;
bool check(int x)
{
	for (int i = 2;i * i <= x;i++)
	{
		if (x % i == 0)
		{
			return 0;
		}
	}
	return 1;
}
long long gcd(int a,int b)
{
	if (a % b == 0)
	{
		//cout << b;
		return b;
	}
	gcd(b,a % b);
}
long long solve(int x,int y)
{
	if (x > y)
	{
		swap(x,y);
	}
	if (y % x == 0)
	{
		return 1ll * y;
	}
	long long g = gcd(y,x);
	return 1ll * g * (x / g) * (y / g);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (abs(a - b) == 1)
		{
			cout << 1ll * a * b << "\n";
		}
		else if (a == b)
		{
			cout << a << "\n";
		}
		else if (a % b == 0 || b % a == 0)
		{
			cout << max(a,b) << "\n";
		}
		else if (check(abs(a - b)) && abs(a - b) != 2)
		{
			cout << 1ll * abs(a - b) * 2 << "\n";
		}
		else
		{
			minn = solve(a,b);
			int mid = abs(a - b);
			for (long long i = a;i <= a + mid;i++)
			{
				minn = min(minn,solve(i,b + i - a));
			}
			cout << minn << "\n";
		}
	}
	return 0;
}
