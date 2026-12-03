#include <bits/stdc++.h>
#define endl "\n"
using namespace std;
typedef long long LL;
const int N = 105; 
int cc, t, cnt, c[N];
LL a, b, x, ans, p[N];
void dfs(int x, LL y)
{
	if (x > cnt)
	{
//		cout << y << endl;
		x = ((b - 1) / y + 1) * y - b;
		ans = min(ans, (LL)((__int128)(a + x) * (b + x) / y));
		return;
	}
	for (int i = 0; i <= c[x]; i++)
	{
		dfs(x + 1, y);
		y *= p[x];
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> cc >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a < b) swap(a, b);
		x = a - b;
		ans = (LL)1e18, cnt = 0;
		for (int i = 2; i * i <= x; i++)
		{
			if (x % i == 0)
			{
				p[++cnt] = i, c[cnt] = 0;
				while (x % i == 0) x /= i, c[cnt]++;
			}
		}
		if (x != 1)
		{
			p[++cnt] = x;
			c[cnt] = 1;
		}
		dfs(1, 1);
		cout << ans << endl;
//		cout << (a - b) << endl;
	}
	return 0;
}
