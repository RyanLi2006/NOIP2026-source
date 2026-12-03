#include <bits/stdc++.h>
using namespace std;
using ll = long long;
template <typename _Tp1, typename _Tp2> inline bool chkmn(_Tp1&x, const _Tp2&y) {return y < x && (x = y, 1);}
int a,b;
void mian()
{
	scanf("%d%d", &a, &b);
	if (a > b) swap(a, b);
	ll ans = LLONG_MAX;
	int d = b - a;
	if (!d)
	{
		printf("%d\n", a);
		return;
	}
	for (int i = 1; i * i <= d; ++i) if (d % i == 0)
	{
		int g = i,x = (g - a % g) % g;
		chkmn(ans, ll(a + x) * (b + x) / g);
		if (i * i == d) continue;
		g = d / i;
		x = (g - a % g) % g;
		chkmn(ans, ll(a + x) * (b + x) / g);
	}
	printf("%lld\n", ans);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int t;
	scanf("%*d%d", &t);
	while (t--) mian();
	return 0;
}