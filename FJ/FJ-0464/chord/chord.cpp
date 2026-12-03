#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL, LL> PII;
const LL INF = 6e18;

LL gcd(LL a, LL b) {return b ? gcd(b, a % b) : a;}

void solve()
{
	LL a, b; scanf("%lld%lld", &a, &b);
	if (a == b) {printf("%lld\n", a); return;}
	if (a > b) swap(a, b);
	LL d = b - a, res = INF;
	for (LL i = 1; i <= d / i; i ++ )
	{
		if (d % i != 0) continue;
		LL g = i, mn = ((a + g - 1) / g) * g, x = mn - a;
		res = min(res, (a + x) / gcd(a + x, b + x) * (b + x));
		if (d / i != i)
		{
			g = d / i, mn = ((a + g - 1) / g) * g, x = mn - a;
			res = min(res, (a + x) / gcd(a + x, b + x) * (b + x));
		}
	}
	printf("%lld\n", res);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	LL C, T; scanf("%lld%lld", &C, &T);
	while (T -- ) solve();
	return 0;
}
