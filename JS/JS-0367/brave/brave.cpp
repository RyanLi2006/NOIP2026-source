#include <bits/stdc++.h>
#define int long long
using namespace std;

int x[500005], w[500005], vis[500005], c, T, ned[500005], s[500005];

void sol()
{
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> w[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--)
		{
			int y, f = 1, b, t;
			cin >> b >> y >> t;
			if (y > x[n])
			{
				cout << b << " ";
				continue;
			}
			int l = 1, r = n, ans = 0;
			while (l <= r)
			{
				int mid = (l + r) >> 1;
				if (x[mid] >= y)
					ans = mid, r = mid - 1;
				else
					l = mid + 1;
			}
			t -= x[ans] - y;
			y = ans;
			int lft = y - 1, rgh = y;
			for (int i = 1; i <= n; i++)
				vis[i] = 0;
			int hg = 0;
			while (t >= 0 && y != 0 && y != n + 1)
			{
				if (f == 1)
				{
					if (b < w[y])
					{
						if (vis[y] == 1)
						{
							hg = 1;
							break;
						}
						vis[y] = 1;
						f = -1;
						t -= x[rgh] - x[lft];
						y = lft;
					}
					else
					{
						b += w[y];
						t -= x[y + 1] - x[y];
						y++;
					}
					rgh = y;
					if (hg)
						break;
				}
				else
				{
					if (b < w[y])
					{
						if (vis[y] == 1)
						{
							hg = 1;
							break;
						}
						vis[y] = 1;
						f = 1;
						t -= x[rgh] - x[lft];
						y = rgh;
					}
					else
					{
						b += w[y];
						t -= x[y] - x[y - 1];
						y--;
					}
					lft = y;
					if (hg)
						break;
				}
				if (hg)
					break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}

bool check(int k, int t, int b)
{
	if (x[k] - x[1] > t)
		return 0;
	if (ned[k] > b)
		return 0;
	return 1;
}

signed main()
{
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> T;
	if (c == 15 || c == 16 || c == 17 || c == 18 || c == 19)
	{
		while (T--)
		{
			int n, q;
			cin >> n >> q;
			for (int i = 1; i <= n; i++)
				cin >> w[i];
			for (int i = 1; i <= n; i++)
				cin >> x[i];
			int now = 0;
			for (int i = 1; i <= n; i++)
				s[i] = w[i] + s[i - 1];
			for (int i = 1; i <= n; i++)
			{
				if (now >= w[i])
				{
					ned[i] = ned[i - 1];
					now += w[i];
				}
				else
				{
					ned[i] = ned[i - 1] + w[i] - now;
					now = w[i] * 2;
				}
			}
			while (q--)
			{
				int y, b, t;
				cin >> b >> y >> t;
				t -= x[1] - y;
				y = 1;
				int l = 1, r = n, ans = 1;
				while (l <= r)
				{
					int mid = (l + r) >> 1;
					if (check(mid, t, b))
						ans = mid, l = mid + 1;
					else
						r = mid - 1;
				}
				cout << b + s[ans] << " ";
			}
			cout << "\n";
		}
	}
	else
	{
		sol();
	}
	return 0;
}
