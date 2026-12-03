#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
const i64 P = 1e9 + 7;

i64 qpower(i64 a, i64 b)
{
	a %= P;
	i64 res = 1;
	while (b)
	{
		if (b & 1) res = res * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return res;
}

void solve()
{
	int n, p;
	cin >> n >> p;
	vector<int> a(n + 1);
	int tmp = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		tmp += (a[i] == 0);
	}
	vector<int> b(n + 1);
	i64 ans = 0;
	auto dfs = [&](auto &&self, int cur) -> void
	{
		if (cur > n)
		{
			int pre = 1;
			int sum = 0;
			for (int i = 1; i <= n; i++)
			{
				if (b[i] == 0)
				{
					if (a[i] != 0)
					{
						return;
					}
					for (int j = pre; j <= i - 1; j++)
					{
						if (b[j] > i - 1 || b[j] < pre)
						{
							return;
						}
					}
					pre = i + 1;
				}
				sum += b[i];
			}
			for (int j = pre; j <= n; j++)
			{
				if (b[j] > n || b[j] < pre) return;
			}
			for (int i = 1; i <= n; i++)
			{
				cout << b[i] << " ";
			}
			cout << "\n";
			ans = (ans + qpower(p, sum)) % P;
			return;
		}
		for (int i = 0; i <= n; i++)
		{
			if (a[cur] && i == 0) continue;
			b[cur] = i;
			self(self, cur + 1);
		}
	};
	dfs(dfs, 1);
	cout << ans << "\n";
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, _;
	cin >> c >> _;
	while (_--)
	{
		solve();
	}
	return 0;
}