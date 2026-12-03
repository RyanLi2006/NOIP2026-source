#include <cstdio>
#include <vector>
#include <algorithm>
using std::min;
using std::abs;
#define minx(A, B) (A = min(A, B))
typedef long long intt;

namespace solve
{
int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }
intt lcm(int a, int b) { return (intt)a / gcd(a, b) * b; }

intt query(int a, int b, int x) { return lcm(a + x, b + x); }

int get(int a, int g) { return (g - a % g) % g; }

std::vector <int> get(int x)
{
	std::vector <int> v;
	for (int i = 1; i * i <= x; i++)
		if (not (x % i)) v.push_back(i), v.push_back(x / i);
	return v;
}

intt solve(int a, int b)
{
	auto d = get(abs(a - b));
	int x;
	intt ret = query(a, b, 0);
	for (int g : d)
		x = get(a, g),
		minx(ret, query(a, b, x));
	return ret;
}
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int t, a, b;
	scanf("%*d%d", &t);
	while (t--)
	{
		scanf("%d%d", &a, &b);
		printf("%lld\n", solve::solve(a, b));
	}
}