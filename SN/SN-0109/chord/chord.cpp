#include <iostream>
#include <vector>
#include <cmath>
#include <cstdio>

using namespace std;
long long c, t;
vector <long long> zhi;

long long gcd(long long a, long long b)
{
	if (b == 0)
	{
		return a;
	}
	return gcd(b, a % b);
}

bool ck(long long x)
{
	for (long long i = zhi.size() - 1; i >= 0; i--)
	{
		if (x % zhi[i] == 0)
		{
			return true;
		}
	}
	return false;
}

void init()
{
	for (long long i = 2; i <= 32000; i++)
	{
		if (!ck(i))
		{
			zhi.push_back(i);
		}
	}
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	init();
	while (t--)
	{
		long long a, b, ans = 1e18;
		cin >> a >> b;
		if (a <= 1000 && b <= 1000)
		{
			for (long long i = 0; i <= a * b / gcd(a, b); i++)
			{
				ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
			}
			cout << ans << "\n";
		}
		else if (max(a, b) % min(a, b) == 0)
		{
			cout << max(a, b) << "\n";
		}
		else if (abs(a - b) == 1)
		{
			cout << a * b << "\n";
		}
		else if (abs(a - b) >= min(a, b))
		{
			if (abs(a - b) <= 1e6)
			{
				long long x = abs(a - b);
				int nxt = x / min(a, b);
				int mi = min(a, b);
				if (nxt <= sqrt(x) + 1)
				{
					while (x % nxt != 0)
					{
						nxt--;
					}
					mi = x / nxt;
				}else
				{
					while (x % mi != 0)
					{
						mi++;
					}
					nxt = x / mi;
				}
				cout << mi + x << "\n";
			}
			else
			{
				long long x = abs(a - b);
				for (long long ne : zhi)
				{
					if (x % ne == 0 && x / ne >= min(a, b))
					{
						x /= ne;
					}
					else if (x % ne == 0 && x / ne < min(a, b))
					{
						break;
					}
				}
				cout << x + abs(a - b) << "\n";
			}
		}
		else
		{
			long long x = abs(a - b);
			if (x == 0)
			{
				cout << a << "\n";
				continue;
			}
			long long tim = min(a, b) / x + (min(a, b) % x == 0 ? 0 : 1);
			cout << x * tim * (tim + 1) << "\n";
		}
	}
	return 0;
}
