#include <iostream>
#include <cstdio>
#define int long long
using namespace std;

int c, t;
const long long infinity = 9223372036854775807;

int gcd(int a, int b)
{
	if (a == 0) return b;
	if (b == 0) return a;
	if (a > b) return gcd(b, a);
	return gcd(a, b % a);
}

int lcm(int a, int b)
{
	return a * b / gcd(a, b);
}

int solve(int a, int b, int mgcd)
{
	//cout << "mgcd" << mgcd << endl;
	int comprehension = (mgcd - a % mgcd) % mgcd;
	//cout <<"comprehension" << comprehension << endl;
	a += comprehension;
	b += comprehension;
	return lcm(a, b);
}

int once()
{
	int a, b;
	cin >> a >> b;
	int s = a - b;
	if (s == 0)
	{
		cout << a << endl;
		return 0;
	}
	if (s < 0) s *= -1;
	int ans = infinity;
	for (int i = 1; i * i <= s; i++)
	{
		if (s % i == 0)
		{
			int ans1 = solve(a, b, i);
			int ans2 = solve(a, b, s / i);
			if (ans1 < ans) ans = ans1;
			if (ans2 < ans) ans = ans2;
		}
	}
	cout << ans << endl;
	return 0;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	//0cout << infinity << endl;
	cin >> c >> t;
	while (t--)
	{
		once();
	}
}