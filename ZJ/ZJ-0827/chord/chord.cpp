#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T, x, y, mn, idx;
inline void calc(int x, int y)
{
	int t = (y - x);
	for (register int i = 1;i * i <= t; ++ i)
	{
		if (t % i != 0) continue;
		int d = i, t2 = 0;
		if (x % d == 0) t2 = x;
		else t2 = (x / d + 1) * d;
		int p = t2 - x;
		int u = x + p, v = y + p;
		p = u * v / __gcd(u, v);
		if (mn > p)
		{
			mn = p, idx = i;
		}
		d = t / i, t2 = 0;
		if (x % d == 0) t2 = x;
		else t2 = (x / d + 1) * d;
		p = t2 - x;
		u = x + p, v = y + p;
		p = u * v / __gcd(u, v);
		if (mn > p)
		{
			mn = p, idx = i;
		}
	}
}
inline void solve()
{
	mn = 1e18, idx = 0;
	cin >> x >> y;
	if (x > y) swap(x, y);
	int u = x, v = y;
	if (x == y)
	{
		cout << x << "\n";
		return void();
	}
	if (y % x == 0)
	{
		cout << y << "\n";
		return void();
	}
	calc(x, y);
	for (register int i = 0;i <= min(y, 10000ll); ++ i)
	{
		int p = (x + i) * (y + i) / __gcd(x + i, y + i);
		if (mn > p)
		{
			mn = p, idx = i;
		}
	}
	int d = y - x, t = 0;
	if (x % d == 0) t = x;
	else t = (x / d + 1) * d;
	int p = t - x;
	x += p, y += p;
	cout << min(min(x * y / __gcd(x, y), mn), u * v / __gcd(u, v)) << "\n";
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T --) solve();
	return 0;
}
//big#Surprise@26