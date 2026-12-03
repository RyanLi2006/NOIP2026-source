#include <iostream>
#include <cstdio>
#include <algorithm>

using namespace std;

#define int long long

int gcd(int a, int b)
{
	if ( b == 0 ) return a;
	return gcd(b, a % b);	
} 

const int N = 100;

int pr[N], cnt = 0;

void get_prime(int x)
{
	cnt = 0;
	for (int i = 2; i <= x / i; i ++ )
	{
		if ( x % i == 0 )
		{
			pr[++ cnt] = i;
			while ( x % i == 0 )
				x /= i;
		}
	}
	if ( x > 1 ) pr[++ cnt] = x;
}

void solve()
{
	int a, b;
	cin >> a >> b;
	if ( a > b ) swap(a, b);
	
	if ( b % a == 0 ) cout << b << "\n";
	else if ( b - a == 1 ) cout << a * b << "\n";
	else
	{
		int d = b - a, c = d;
		if ( d >= a )
		{
			get_prime(d);
			for (int i = 1; i <= cnt; i ++ )
			{
				while ( c % pr[i] == 0 )
				{
					int p = c / pr[i];
					if ( p < a ) break;
					c = p;
				}
			}
			
			a = c;
			b = a + d;
			cout << a * b / gcd(a, b) << "\n";
		}
		else
		{
			a = (a + d - 1) / d * d;
			b = a + d;
			cout << a * b / gcd(a, b) << "\n"; 
		}
	}
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c, T;
	cin >> c >> T;
	while (T -- ) solve();
	
	return 0;
} 
