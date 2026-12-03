#include <bits/stdc++.h>
using namespace std;
long long c, t, a[500005], x[500005], n, q;
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (int i = 1; i <= t; i++)
	{
		cin >> n >> q;
		for (int j = 1; j <= n; j++)
		{
			cin >> a[j];
		}
		for (int j = 1; j <= n; j++)
		{
			cin >> x[j];
		}
		x[0] = -1000000005, x[n + 1] = 1000000005;
		for (int j = 1; j <= q; j++)
		{
			long long b = 0, y = 0, r = 0;
			long long left = 0, right = 0, h = 0, ab = 1;
			bool fx = 1;
			cin >> b >> y >> r;
			for (h = 0; h <= n; h++)
			{
				if ((x[h] < y) && (y < x[h + ab]))
				{
					left = x[h], right = x[h + ab];
					break;
				}
			}
			while (r > 0)
			{
				if (fx == 1)
				{
					r -= (right - y);
					y = right;
					if (b >= a[h + ab])
					{
						b += a[h + ab];
						ab++;
						left = x[h], right = x[h + ab];
					}
					else
					{
						fx = 0;
					}
				}
				else
				{
					r -= (y - left);
					y = left;
					if (b >= a[h])
					{
						b += a[h];
						ab++;
						h--;
						left = x[h], right = x[h + ab];
					}
					else
					{
						fx = 1;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
