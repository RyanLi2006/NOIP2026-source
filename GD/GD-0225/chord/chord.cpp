#include <bits/stdc++.h> 
using namespace std;

typedef long long ll;

int sub, T;
int a, b;

ll calc(int gcd)
{
	int x = (a + gcd - 1) / gcd;
	x = x * gcd - a;
	return 1ll * (a + x) * (b + x) / gcd;
}

void solve()
{
	scanf("%d%d", &a, &b);
	if (a == b)
	{
		printf("%d\n", a);
		return;
	}
	if (a > b)
	{
		swap(a, b);
	}
	int lim = b - a;
	ll ans = 4e18;
	for (int i = 1; i * i <= lim; ++i)
	{
		if (lim % i == 0)
		{
			ans = min(ans, min(calc(i), calc(lim / i)));
		}
	}
	printf("%lld\n", ans);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &sub, &T);
	while (T--)
	{
		solve();
	}
	return 0;
}
