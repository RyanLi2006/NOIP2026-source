#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int gcd(int a, int b)
{
	if(b!= 0) return gcd(b, a % b);
	else return a;
}
int lcm(int a, int b)
{
	return a * b / gcd(a, b);  
}
bool is_prime(int x)
{
	for(int i = 2; i <= sqrt(x); ++i)
	{
		if(x % i == 0) return 0;
	}
	return 1;
}
int tmp;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; ++i)
	{
		int a, b;
		cin>> a >> b;
		tmp = abs(a-b);
		if(a == b) 
		{
			cout << a << "\n";
			continue;
		}
		if(tmp == 1)
		{
			cout << a*b << "\n";
			continue;
		}
		if(a == 1)
		{
			cout << b << "\n";
			continue;
		}
		if(b == 1)
		{
			cout << a << "\n";
			continue;
		}
		if(is_prime(tmp))
		{
			cout << 2 * tmp << "\n";
			continue;
		}
		for(int j = 0;;++j)
		{
			if(tmp % (a+j) == 0 || (a + j) % tmp == 0 || tmp % (b+j) == 0 || (b + j) % tmp == 0)
			{
				cout << lcm(a + j, b + j) << "\n";
				break;
			}
		}
	}
	return 0;
}
