#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t;

int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

ll readll()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

ll solve1(ll a, ll b) // 最小公倍数 
{
	ll x = max(a, b);
	ll y = min(a, b);
	if (x % y == 0) return x;
	ll f = __gcd(a, b);
	if (f == 1) return a * b;
	else
	{
		ll xx = x / f;
		ll yy = y / f;
		return xx * yy * f;
	}
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read(), t = read();
	while (t--)
	{
		ll a = readll(), b = readll();
		ll p = 1;
		if (a % 10 == 0 && b % 10 == 0)
		{
			int i = 1;
			int j = 1;
			while (a % (ll)pow(10, i) == 0)
			{
				i++;
			}
			i -= 1;
			while (b % (ll)pow(10, j) == 0)
			{
				j++;
			}
			j -= 1;
			p = (ll)pow(10, min(i, j));
		}
		a /= p;
		b /= p;
		if (a == b)
		{
			cout << a * p << '\n';
			continue;
		}
		if (abs(a - b) == 1)
		{
			cout << a * b * p << '\n';
			continue;
		}
		ll h = solve1(a, b);
		if (h == max(a, b))
		{
			cout << h * p << '\n';
			continue;
		}
		else
		{
			ll y = abs(b - a);
			ll x = 1;
			while (y % (min(a, b) + x) != 0)
			{
				x++;
			}
			cout << (max(a, b) + x) * p << '\n';
			continue;
		}
	}
	return 0;
}
