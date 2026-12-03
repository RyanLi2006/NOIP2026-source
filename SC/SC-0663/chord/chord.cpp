#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

vector<int> calc(int x)
{
	vector<int> tmp;
	for (int i = 1; i <= x / i; i++)
	{
		if (x % i == 0)
		{
			tmp.push_back(i);
			if (i != x / i) tmp.push_back(x / i);
		}
	}
	return tmp;
}

int gcd(int x, int y)
{
	if (y == 0) return x;
	return gcd(y, x % y);
}

int lcm(int x, int y)
{
	return x / gcd(x, y) * y;
}

void solve()
{
	scanf("%lld%lld", &a, &b);
	if (a == b)
	{
		printf("%lld\n", a);
		return;
	}
	if (a > b) swap(a, b);
	int d = b - a;
	vector<int> now = calc(d);
	int ans = 2e18;
	for (int d : now)
	{
		int x = (a / d) + (a % d != 0), y = (b / d) + (b % d != 0);
		int now = lcm(x, y) * d;
		ans = min(ans, now);
	}
	printf("%lld\n", ans);
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) solve();
	return 0;
}