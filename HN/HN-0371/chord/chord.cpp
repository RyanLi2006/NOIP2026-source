#include <bits/stdc++.h>
#define PREWORK
#define tests
#define filetestin
#define filetestout
using i64 = long long;
using ui64 = unsigned long long;
const int N = 100;
int T = 1, cid;
i64 a, b, res;
int p[N], c[N], m;
i64 gcd (i64 a, i64 b)
	{return ! b ? a : gcd (b, a % b);}
i64 lcm (i64 a, i64 b)
	{return 1ll * a * b / gcd (a, b);}
int getx (int g)
	{return (g - a % g) % g;}
i64 calc (int val)
{
	int x = getx (val);
	return lcm (a + x, b + x);
}
void dfs (int dep, int val)
{
	if (dep > m)
		return res = std::min (res, calc (val)), void ();
	dfs (dep + 1, val);
	for (int i = 1; i <= c[dep]; ++ i)
		val *= p[dep],
		dfs (dep + 1, val);
}
void prework ()
{
	std::cin >> cid;
}
void solve ()
{
	std::cin >> a >> b;
	if (a == b)
		return std::cout << a << '\n', void ();
	if (a < b)
		std::swap (a, b);
	res = lcm (a, b);
	i64 tmp = a - b;
	for (int i = 2; i * i <= tmp; ++ i)
		if (tmp % i == 0)
		{
			p[++ m] = i;
			while (tmp % i == 0)
				++ c[m],
				tmp /= i;
		}
	if (tmp != 1)
		p[++ m] = tmp,
		c[m] = 1;
	dfs (1, 1);
	std::cout << res << '\n';
}
void clear ()
{
	for (int i = 1; i <= m; ++ i)
		p[i] = c[i] = 0;
	m = 0;
}
signed main ()
{
	std::ios::sync_with_stdio (0);
	std::cin.tie (0);
#ifdef filetestin
	freopen ("chord.in", "r", stdin);
#endif
#ifdef filetestout
	freopen ("chord.out", "w", stdout);
#endif
#ifdef PREWORK
	prework ();
#endif
#ifdef tests
	std::cin >> T;
#endif
	while (T --)
		solve (),
		clear ();
	return 0;
}