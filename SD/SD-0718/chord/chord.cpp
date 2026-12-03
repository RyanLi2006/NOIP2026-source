#include <iostream>

using std::cin;
using std::cout;
typedef long long ll;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int a, b;
		cin >> a >> b;
		if (a < b)
			std::swap(a, b);
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		int k = a - b;
		ll ans = (ll)1e18 + 10;
		for (int d = 1; d * d <= k; ++d)
		{
			if (!(k % d))
			{
				int x = (-b % d + d) % d;
				ans = std::min(ans, 1ll * (a + x) * (b + x) / d);
				int dd = k / d;
				x = (-b % dd + dd) % dd;
				ans = std::min(ans, 1ll * (a + x) * (b + x) / dd);
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
