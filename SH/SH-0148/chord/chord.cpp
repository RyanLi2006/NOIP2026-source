#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
ll C, T, a, b;
void solve1()
{
	ll ans = 1e18, LCM = a * b /  __gcd(a, b);
	while(a <= LCM && b <= LCM)
	{
		ans = min(ans, a * b /  __gcd(a, b));
		a++, b++;
	}
	cout << ans << endl;
}
void solve2()
{
	cout << a * b << endl;
}
void solve3()
{
	ll ans = a * b /  __gcd(a, b);
	for(int i = 1; i <= abs(a - b); i++)
	{
		if(abs(a - b) % i == 0)
		{
			if(a % i == 0)
			{
				ans = min(ans, a * b /  __gcd(a, b));
			}
			else
			{
				ll x = i - a % i;
				ans = min(ans, (a + x) * (b + x) /  __gcd(a + x, b + x));
			}
		}
	}
	cout << ans << endl;
}
void solve4()
{
	if(a % abs(a - b) == 0)
	{
		cout << a * b /  __gcd(a, b) << endl;
	}
	else
	{
		ll x = abs(a - b) - a % abs(a - b);
		cout << min(a * b /  __gcd(a, b), (a + x) * (b + x) /  __gcd(a + x, b + x)) << endl;
	}
}
void solve5()
{
	ll ans = a * b /  __gcd(a, b);
	for(int i = 1; i * i <= abs(a - b); i++)
	{
		if(abs(a - b) % i == 0)
		{
			if(a % i == 0)
			{
				ans = min(ans, a * b /  __gcd(a, b));
			}
			else
			{
				ll x = i - a % i;
				ans = min(ans, (a + x) * (b + x) /  __gcd(a + x, b + x));
			}
			ll tmp = abs(a - b) / i;
			if(a % tmp == 0)
			{
				ans = min(ans, a * b /  __gcd(a, b));
			}
			else
			{
				ll x = tmp - a % tmp;
				ans = min(ans, (a + x) * (b + x) /  __gcd(a + x, b + x));
			}
		}
	}
	cout << ans << endl;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> C >> T;
	while(T--)
	{
		cin >> a >> b;
		if(a <= 1000 && b <= 1000)
		{
			solve1();
		}
		else if(abs(a - b) == 1)
		{
			solve2();
		}
		else if(abs(a - b) <= 10000)
		{
			solve3();
		}
		else if(C >= 16 && C <= 18)
		{
			solve4();
		}
		else
		{
			solve5();
		}
	}
	return 0;
} 
