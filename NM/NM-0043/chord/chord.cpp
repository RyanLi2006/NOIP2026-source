#include <bits/stdc++.h>
using namespace std;

inline long long read()
{
	long long x = 0, f = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0')
	{
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

long long gcd(long long x, long long y)
{
	if(x < y) swap(x, y);
	if(x % y == 0) return y;
	gcd(y, x % y);
}

long long mincha(long long x, long long goal)
{
    if(x >= goal) return x;
    if(goal % x == 0) return goal;
	return (goal / x + 1) * x;
} //1e9

long long maxinshu(long long x, long long goal)
{
	long long tres = x;
	for(int i = 2; i * i <= x; i++)
	{
		long long res = 0;
		if(x % i == 0) res = x / i;
		if(res < goal) return tres;
		tres = res;
	}
}

long long c, T;
long long x, y;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	c = read(), T = read();
	while(T--)
	{
		x = read(), y = read();
		if(x < y) swap(x, y);
		if(x % y == 0)
		{
			cout << x << endl;
			continue;
		}
		long long cha = x - y;
		cha = mincha(cha, y);
		cha = maxinshu(cha, y);
		if(cha > y)
		{
			x += cha - y;
			y = cha;
		}
		if(x - y == 1)
		{
			cout << x * y << endl;
			continue;
		}
		long long g = gcd(x, y);
		long long res = x * y / g;
		cout << res << endl;
	}

	return 0;
}
