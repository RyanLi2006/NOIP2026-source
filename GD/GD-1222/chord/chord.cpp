#include <bits/stdc++.h>
using namespace std;

#define int long long

vector <pair<int, int> > v, null;
int ans;
void dfs(int x, int s, int p, int sum)
{
	if (x == v.size())
	{
		if (sum >= s)
			ans = min(ans, sum * ((p + sum - 1) / sum));
		else
			ans = min(ans, sum * ((s + sum - 1) / sum) * ((p + sum - 1) / sum));
		return ;
	}
	for (int i = 0; i <= v[x].second; ++i)
	{
		dfs(x + 1, s, p, sum);
		sum *= v[x].first;
	}
}

signed main()
{
	cin.tie(0)->sync_with_stdio(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		int x, y;
		cin >> x >> y;
		if (x > y)
			swap(x, y);
		if (y % x == 0)
		{
			cout << y << '\n';
			continue ;
		}
		int z = y - x;
		ans = 1e18;
		v = null;
		for (int i = 2; i * i <= z; ++i)
		{
			if (z % i == 0)
			{
				int cnt = 0;
				while (z % i == 0)
					++cnt, z /= i;
				v.push_back({i, cnt});
			}
		}
		if (z != 1)
		{
			v.push_back({z, 1});
		}
		dfs(0, x, y, 1);
		cout << ans << '\n';
	}
	return 0;
}
