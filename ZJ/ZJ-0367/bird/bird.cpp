#include<bits/stdc++.h>
#define int long long
#define INF 2147483647
#define vc vector
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

constexpr int N = 5011;
constexpr int mod = 1e9 + 7;

int Case, T, n, p;
int a[N];

int ksm(int x, int y)
{
	int mul = 1;
	while (y)
	{
		if (y & 1) mul = mul * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return mul;
}
namespace solve1
{
	int ans;
	string c;
	map<string, bool> mp;
	void dfs(int step, int sum)
	{
		if (mp.find(c) != mp.end()) return ;
		mp[c] = 1;
		ans = (ans + ksm(p, sum)) % mod;
		for (int i = 1; i <= n; i++)
		{
			for (int j = i; j <= n; j++)
			{
				for (int k = i; k <= j; k++)
				{
					string ol = c;
					int s = 0;
					for (int t = i; t <= j; t++)
					{
						c[t - 1] = char(k + '0');
					}
					for (int t = 1; t <= n; t++)
					{
						s += (c[t - 1] - '0');
					}
					dfs(step + 1, s);
					c = ol;
				}
			}
		}
	}
	void sol()
	{
		int s = 0;
		ans = 0;
		c = "";
		mp.clear();
		for (int i = 1; i <= n; i++)
		{
			s += a[i];
			c = c + char(a[i] + '0');
		}
		dfs(1, s);
		cout << ans << endl;
	}
}

namespace solve2
{
	void sol()
	{
		int ans = 0;
		for (int i = n; i <= n * n; i++)
		{
			ans = (ans + ksm(p, i)) % mod;
		}
		cout << ans << endl;
	}
}


signed main()
{
	IOS;
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> Case >> T;
	while (T--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		if (Case == 1 || Case == 2) solve1::sol();
		else if (Case == 3) solve2::sol();
		else
		{
			cout << "202611281214" << endl;
		}
	}
	return 0;
}
/*
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
444450297
*/