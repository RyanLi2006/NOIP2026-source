#include <bits/stdc++.h>

using namespace std;

const int N = 1e6 + 10;

#define int long long

int cnt;
int primes[N];
bool st[N];

void init(int n)
{
	for (int i = 2; i <= n; i ++ )
	{
		if (!st[i]) primes[ ++ cnt] = i;
		for (int j = 1; j <= cnt && primes[j] * i <= n; j ++ )
		{
			st[primes[j] * i] = true;
			if (i % primes[j] == 0) break;
		}
	}
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	init(100000);
	
	int c, T;
	cin >> c >> T;
	
	while (T -- )
	{
		int a, b;
		cin >> a >> b;
		
		if (a == b)
		{
			cout << a << '\n';
			continue;
		} 
		else if (a % b == 0 && b % a == 0)
		{
			cout << a << '\n';
			continue;
		}
		
		if (a < b)
			swap(a, b);
		
		int x = a - b;
		int y = (a + x - 1) / x;
		int add = x * y - a;
		int res = min(a * b / __gcd(a, b), (a + add) * (b + add) 
			/ __gcd(a + add, b + add));
		
		if (x > b)
		{
			for (int j = 1; j <= cnt && x >= b; j ++ )
			{
				while (x % primes[j] == 0)
				{
					x /= primes[j];
					
					if (x < b)
						break;
					
					add = min(add, x - b);
				}
			}
			
			res = min(res, (a + add) * (b + add) / __gcd(a + add, b + add));
		}
		
		cout << res << '\n';
	}
	
	return 0;
}