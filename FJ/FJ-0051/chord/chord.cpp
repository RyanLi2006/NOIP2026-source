#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll process(ll a, ll b, ll d)
{
	ll dt = a - b;
	ll mink = (b + d - 1) / d;
	return mink * (mink * d + dt);
}

void solve()
{
	ll a, b;
	scanf("%lld%lld", &a, &b);
	if (a < b)
		swap(a, b);
	if (a == b)
	{
		printf("%lld\n", a);
		return;
	}
	ll dt = a - b, ans = LLONG_MAX;
	for (ll d = 1; d * d <= dt; d++)
	{
		if (dt % d != 0)
			continue;
		ans = min(ans, process(a, b, d));
		if (d * d != dt)
			ans = min(ans, process(a, b, dt / d));
	}
	printf("%lld\n", ans);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	scanf("%*d%d", &T);
	while (T--)
	{
		solve();
	}
	return 0;
}