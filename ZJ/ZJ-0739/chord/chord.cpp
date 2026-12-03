#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;

void solve(int sid)
{
	i64 a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	i64 d = b - a;
	if (d == 0)
	{
		cout << a << "\n";
		return;
	}
	else if (d == 1)
	{
		cout << a * b << "\n";
		return;
	}
	i64 ans = a * b;

	auto calc = [&](i64 gcd) -> i64
	{
		i64 r = a % gcd;
		i64 x = (gcd - r);
		if (x != 0)
		{
			x %= gcd;
		}
		return (a + x) / gcd * (b + x);
	};

	for (int i = 1; i <= sqrt(d); i++)
	{
		if (d % i == 0)
		{
			i64 d1 = i, d2 = d / i;
			i64 res = min(calc(d1), calc(d2));
			ans = min(ans, res);
		}
	}
	cout << ans << "\n";
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int sid, _;
	cin >> sid >> _;
	while (_--)
	{
		solve(sid);
	}
	return 0;
}
