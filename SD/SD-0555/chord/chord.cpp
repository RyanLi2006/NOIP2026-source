#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
long long a, b, diff, e, x, y, ans;
void solve()
{
	cin >> a >> b;
	ans = 1e18;
	if (a > b)
	{
		swap(a, b);
	}
	else if (a == b)
	{
		cout << a << "\n";
		return;
	}
	diff = b - a;
	for (int i = 1; i * i <= diff; i++)
	{
		if (diff % i == 0)
		{
			e = i;
			x = (a + e - 1) / e * e, y = (b + e - 1) / e * e;
			ans = min(ans, (x * y / __gcd(x, y)));
			e = diff / i;
			x = (a + e - 1) / e * e, y = (b + e - 1) / e * e;
			ans = min(ans, (x * y / __gcd(x, y)));
//			cout << x << " " << y << " " << (x * y / __gcd(x, y)) << "\n";			
		}
	}
	cout << ans << "\n";
}
int main()
{
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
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

*/
