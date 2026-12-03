// Copyright (C) 2026 Gary0
#include <bits/stdc++.h>
#define inf 0x3f3f3f3f
using namespace std;
using LL = long long;

int main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		LL ans = (LL)a / __gcd(a, b) * b;
		for (int i = 1; i * i <= b - a; i++)
			if ((b - a) % i == 0)
			{
				{
					int d = i;
					LL x = (LL)(a + d - 1) / d * d - a;
					ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
				}
				if (i * i < b - a)
				{
					int d = (b - a) / i;
					LL x = (LL)(a + d - 1) / d * d - a;
					ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
				}
			}
		cout << ans << "\n";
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

(a + x) * (b + x) / gcd(a + x, b + x)
(a * b + (a + b) * x + x^2) / gcd(a + x, b - a)
*/