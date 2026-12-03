#include <iostream>
#include <iomanip>

using namespace std;

using u64 = unsigned long long;

u64 gcd(u64 a, u64 b)
{
	while (b)
	{
		const u64 t = a % b;
		a = b;
		b = t;
	}
	return a;
}

u64 lcm(u64 a, u64 b, u64 g)
{
	return a / g * b;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		u64 a, b;
		
		cin >> a >> b;
		if (a > b) swap(a, b);
		
		u64 res = ~(u64)0;
		for (u64 i = 0; i <= b - a; ++i)
		{
			const u64 g = gcd(a + i, b + i);
			res = min(res, lcm(a + i, b + i, g));
			if (g == a + i) break;
		}
		
		cout << res << '\n';
	}
	
	return 0;
}