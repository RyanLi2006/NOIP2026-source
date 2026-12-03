#include <cstdio>
#include <vector>
#define int long long
namespace FastIn
{
	const int S = 4e6 + 7;
	char *p1, *p2, buf[S];
	#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, S, stdin), p1 == p2) ? EOF : *p1++)
	inline void read(int &x)
	{
		x = 0;
		char c = gc();
		while (c < '0' || c > '9')
			c = gc();
		for (; c >= '0' && c <= '9'; c = gc())
			x = (x << 3) + (x << 1) + (c & 15);
	}
	#undef gc
}
using FastIn::read;
inline int gcd(const int x, const int y) { return y ? gcd(y, x % y) : x; }
inline int lcm(const int x, const int y) { return x * y / gcd(x, y); }
int sid, T, a, b;
std::vector<int> d;
inline void dd(const int x)
{
	d.clear();
	for (int i = 1; i * i <= x; ++i)
	{
		if (x % i)
			continue;
		d.push_back(i);
		if (i * i != x)
			d.push_back(x / i);
	}
}
inline void solve()
{
	read(a), read(b);
	if (a == b)
		return (void)(printf("%lld\n", a));
	if (a < b)
		std::swap(a, b);
	dd(a - b);
	int ans = lcm(a, b);
	for (const int &x : d)
	{
		int newa = (a + x - 1) / x * x;
		int newlcm = lcm(newa, b + (newa - a));
		ans = std::min(ans, newlcm);
	}
	printf("%lld\n", ans);
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	for (read(sid), read(T); T; --T)
		solve();
	fclose(stdin), fclose(stdout);
	return 0;
}