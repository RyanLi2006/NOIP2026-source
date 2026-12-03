#include <bits/stdc++.h>
using namespace std;
long long c, t, n, q, b, y, r, a[500005], x[500005], vis[500005], pos;
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (long long i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for (long long i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		for (long long i = 1; i <= q; i++)
		{
			memset(vis, 0, sizeof(vis));
			cin >> b >> y >> r;
			bool flag = true;
			long long cnt = 0;
			while (1)
			{
				if ((flag && y >= x[n]) || (!flag && y <= x[1]))
				{
					break;
				}
				if (flag)
				{
					pos = upper_bound(x + 1, x + n + 1, y) - x;
				}
				else
				{
					y--;
					r--;
					pos = upper_bound(x + 1, x + n + 1, y) - x - 1;
				}
				r -= abs(x[pos] - y);
				if (r < 0)
				{
					break;
				}
				y = x[pos];
				if (b >= a[pos] && !vis[pos])
				{
					b += a[pos];
					vis[pos] = 1;
					if (cnt > 0)
					{
						cnt--;
					}
				}
				else
				{
					if (flag)
					{
						flag = false;
					}
					else
					{
						flag = true;
					}
					cnt++;
					if (cnt == 2)
					{
						break;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0; 
}
