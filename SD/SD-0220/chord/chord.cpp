#include <bits/stdc++.h>

using namespace std;

long long gcd(long long a, long long b)
{
	if(a < b) swap(a, b);
	while(b)
	{
		a %= b;
		swap(a, b);
	}
	return a;
}

long long calc(long long a, long long b)
{
	return a * b / gcd(a, b);
}

void solve1()
{
	int t;
	cin >> t;
	long long a, b;
	while(t--)
	{
		cin >> a >> b;
		if(a < b) swap(a, b); // a >= b
		long long ans = LONG_LONG_MAX;
		for(int x = 0; x <= 2000; x++)
			ans = min(ans, calc(a + x, b + x));
		cout << ans << endl;
	}
}

void solve3()
{
	int T;
	cin >> T;
	long long a, b;
	while(T--)
	{
		cin >> a >> b; 
		if(a < b) swap(a, b); // a >= b
		long long g = gcd(a, b);
		a /= g, b /= g;
		if(a - b == 1)
		{
			cout << a * b * g << endl;
			continue;
		}
		if(a == b)
		{
			cout << a * g << endl;
			continue;
		}
		long long ans = LONG_LONG_MAX;
		long long x = (a - b) - b % (a - b);
		ans = min(ans, calc(a + x, b + x) * g);
		cout << ans << endl;
	}
}


int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	int c;
	cin >> c;
	
	if(c <= 9) solve1();
	else solve3();
	
	return 0;
}

/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/
