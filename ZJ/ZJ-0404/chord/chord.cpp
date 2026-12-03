#include <algorithm>
#include <iostream>
#include <cstdio>

#define int long long

using namespace std;

const int MAXN = 1e5 + 5;

int calc(int x);

int gcd(int m, int n);

int read();

int roots[MAXN];

int c, t;

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read();
	t = read();
	while(t--)
	{
		int a = 0, b = 0;
		a = read();
		b = read();
		if(a >= b)
		{
			swap(a, b);
		}
		if(b % a == 0)
		{
			printf("%lld\n", b);
		}
		else if(b - a > a)
		{
			int d = b - a;
			int counting = calc(d);
			//sort(roots + 1, roots + counting + 1);
			int i = 0;
			while(roots[i] < a)
			{
				i++;
			}
			int x = roots[i] - a;
			printf("%lld\n", b + x);
		}
		else
		{
			int d = b - a;
			int x = d - (a % d);
			if(a % d == 0)
			{
				x = 0;
			}
			//cout << "! " << d << " " << x << endl;
			printf("%lld\n", (b + x) * (a + x) / gcd(a + x, b + x));
		}
	}
	return 0;
}

int read()
{
	int f = 1, d = 0;
	char op = getchar();
	while(op < '0' || op > '9')
	{
		if(op == '-')
		{
			f = -1;
		}
		op = getchar();
	}
	while(op >= '0' && op <= '9')
	{
		d = (d << 3) + (d << 1) + op - '0';
		op = getchar();
	}
	return d * f;
}

int calc(int x)
{
	int cnt = 0;
	for(int i = 1; i * i <= x; i++)
	{
		if(x % i == 0)
		{
//			if(i * i != x)
//			{
//				cnt++;
//				//roots[cnt] = i;
//				cnt++;
//				//roots[cnt] = x / i;
//			}
//			else
//			{
//				cnt++;
//				//roots[cnt] = i;
//			}
			cnt += 2;
			if(i * i == x)
			{
				cnt--;
			}
		}
	}
	int pos = 0;
	for(int i = 1; i * i <= x; i++)
	{
		if(x % i == 0)
		{
			if(i * i != x)
			{
				pos++;
				roots[pos] = i;
				roots[cnt - pos + 1] = x / i;
			}
			else
			{
				pos++;
				roots[pos] = i;
			}
		}
	}
	return cnt;
}

int gcd(int m, int n) // n >= m
{
	if(n < m)
	{
		swap(m, n);
	}
	return n % m == 0 ? m : gcd(n % m, m);
}
