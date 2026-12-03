#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		int a[700010] = {};
		int x[700010] = {};
		x[0] = -10000000000000;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		while (q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			int left = lower_bound(x + 1, x + n + 1, y) - x - 1;
			int right = lower_bound(x + 1, x + n + 1, y) - x;
			int flag = 1;//1ÓÒ0×ó 
			bool stp = 1;
				while (r >= 0 && left >= 0 && right <= n)
				{
					if (flag)
					{
						r -= x[right] - y;
						if (r < 0)	break;
						if (a[right] <= b)
						{
							b += a[right];
							y = x[right];
							right++;
						}
						else
						{
							flag = 0;
							if (a[left] <= b)
							{
								r -= x[right] - x[left];
								if (r < 0)	break;
								b += a[left];
								y = x[left];
								left--;
								
							}
							else
							{
								cout << b << " ";
								stp = 0;
								break;
							}
						}
					}
					else
					{
						r -= y - x[left];
						if (r < 0)	break;
						if (a[left] <= b)
						{
							b += a[left];
							y = x[left];
							left--;
						}
						else
						{
							flag = 1;
							if (a[right] <= b)
							{
								r -= x[right] - x[left];
								if (r < 0)	break;
								b += a[right];
								y = x[right];
								right++;
								
							}
							else
							{
								cout << b << " ";
								stp = 0;
								break;
							}
						}
					}
				}
				if (stp)
					cout << b << " ";
			}
		cout << endl;
	}
	return 0;
}
