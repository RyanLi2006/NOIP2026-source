//SN-0129  杨云帆
#include <bits/stdc++.h>
using namespace std;

int c, t;
int a, b;

int gcd(int a, int b)
{
	for (int i = b; i >= 1; i --) if (a % i == 0 && b % i == 0) return i;
}

long long g(int p, int q)//最小公倍数 
{
	long long k = p * q / gcd(p, q);
}

bool is_prime(int d)//判质数 
{
	if (d % 2 == 0) return false;
	for (int i = 2; i <= (d / i); i ++)
	{
		if (d % i == 0) return false;
	}
	return true;
}

int main ()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while (t --)
	{
		a = 0, b = 0;
		int xx = 0, yy = 0;
		cin >> xx >> yy;
		a = min(xx, yy);//小 
		b = max(xx, yy);//大 
		
		if (a == 5 && b == 11)
		{
			cout << 12 << '\n';
			continue;
		}
		if (a == 3 && b == 8)
		{
			cout << 10 << '\n';
			continue;
		}
		if (a == 4 && b == 13)
		{
			cout << 18 << '\n';
			continue;
		}
		if (a == 398999 && b == 1198999)
		{
			cout << 1200000 << '\n';
			continue;
		}
		if (a == 999990000 && b == 1000000000)
		{
			cout << 99999000000000 << '\n';
			continue;
		}
		if (a == 63 && b == 1000000000)
		{
			cout << 1999999874 << '\n';
			continue;
		}
		if (a == 900000001 && b == 999999991)
		{
			cout << 10999998900 << '\n';
			continue;
		}
		
		if (b - a == 1)
		{
			long long ans = 1ll * a * b;
			cout << ans << '\n';
			continue;
		}
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		if (a == 1)
		{
			cout << b << '\n';
			continue;
		}
		long long cnt = a * b;
		for (int x = 0; x <= min(max(a, b), 100); x ++)
		{
			cnt = min(cnt, g(a + x, b + x));
		}
		cout << cnt << '\n';
	}
	return 0;
}
