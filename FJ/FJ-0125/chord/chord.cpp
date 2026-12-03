#include <iostream>
#include <climits>

namespace preFile
{
	void init()
	{
		freopen("chord.in", "r", stdin);
		freopen("chord.out", "w", stdout);
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
		std::cout.tie(nullptr);
	}
}

typedef long long ll;
int a, b, d;

ll calc(int y)
{
	if (a % y == 0) return 0;
	return y - a % y;
}

void solve(int c)
{
	std::cin >> a >> b;
	if (a == b) return std::cout << a << '\n', void();
	if (a < b) std::swap(a, b);
	d = a - b;
	ll ans = LLONG_MAX;
	for (int i = 1, x; i * i <= d; i++) if (d % i == 0)
	{
		x = calc(i), ans = std::min(ans, 1LL * (a + x) * (b + x) / i);
		x = calc(d / i), ans = std::min(ans, 1LL * (a + x) * (b + x) / (d / i));
	}
	std::cout << ans << '\n';
}

int main()
{
	preFile::init();
	int c, t; std::cin >> c >> t;
	while (t--) solve(c);
	return 0;
}
