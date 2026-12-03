#include <bits/stdc++.h>
using namespace std;

#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
int ans;

int calc(int a, int b, int x)
{
	if (x < 0) return inf;
	return (a + x) / __gcd(a + x, b + x) * (b + x);
}

void solve()
{
	ans = inf;
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	int z = abs(a - b);
	if (z == 0) 
	{
		cout << a << "\n";
		return ;
	}
	if (a > z) 
	{
		ans = min(ans, calc(a, b, z - (a % z)));
		ans = min(ans, calc(a, b, 0));
	}
	else 
	{
		for (int i = 1; i * i <= z; i++)
		{
			if (z % i == 0)
			{
				ans = min(ans, calc(a, b, i - a));
				ans = min(ans, calc(a, b, z / i - a));
			}
		}
	}
	cout << ans << "\n";
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
