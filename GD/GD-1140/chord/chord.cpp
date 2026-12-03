#include <bits/stdc++.h>
using namespace std;

using LL = long long;

int c, T;
LL a, b;

LL gcd(LL a, LL b)
{
	return !b ? a : gcd(b, a % b);
}

LL lcm(LL a, LL b)
{
	return a / gcd(a, b) * b; 
}

LL res;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	cin >> c >> T;
	while (T -- )
	{
		cin >> a >> b;
		
		if (a > b) swap(a, b);
		
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		
		res = lcm(a, b);
		for (LL i = 1; i * i <= b - a; i ++ )
		{
			LL diff = (a / i + 1) * i - a;
			res = min(res, lcm(a + diff, b + diff));
			
			diff = (a / ((b - a) / i) + 1) * ((b - a) / i) - a;
			res = min(res, lcm(a + diff, b + diff));
		}
		
		cout << res << '\n';
	}
	
	return 0;
}

