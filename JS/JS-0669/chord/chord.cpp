#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll work(int a, int b, int x)
{
	if (a % x == 0) return 1ll * a * b / __gcd(a, b);
	else
	{
		int ta = (a / x + 1) * x;
		int tb = (b / x + 1) * x;
		return 1ll * ta * tb / __gcd(ta, tb);
	}
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		int a, b;
		cin >> a >> b;
		if (a > b) swap(a, b);
		int t = b - a;
		if (a == b) { cout << a << '\n'; }
		else
		{
			ll ans = LLONG_MAX;
			int tt = sqrt(t);
			for (int i = 1; i <= tt; i++)
			{
				if (t % i == 0)
				{
					ans = min(ans, work(a, b, i));
					ans = min(ans, work(a, b, t / i));
				}
			}
			cout << ans << '\n';
		}
	}
	return 0;
}