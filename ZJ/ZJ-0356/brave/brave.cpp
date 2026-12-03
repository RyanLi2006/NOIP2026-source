#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5;
ll n, q, a[N], x[N];
ll mx[N], s[N];
signed main()
{
	freopen("brave7.in", "r", stdin);
	freopen("brave7.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		if (15 <= C && C <= 17 || !C)
		{
			for (int i = 1; i <= n; i++)
			{
				s[i] = s[i - 1] + a[i];
				mx[i] = max(mx[i - 1], a[i] - s[i - 1]);
			}
			while (q--)
			{
				ll b, y, r;
				cin >> b >> y >> r;
				int l = 1, rr = n, pos1 = 0, pos2 = 0;
				while (l <= rr)
				{
					int mid = (l + rr) >> 1;
					if (mx[mid] <= b)
					{
						pos1 = mid;
						l = mid + 1;
					}
					else
					{
						rr = mid - 1;
					}
				}
				l = 1, rr = n;
				while (l <= rr)
				{
					int mid = (l + rr) >> 1;
					if (x[mid] <= y + r)
					{
						pos2 = mid;
						l = mid + 1;
					}
					else
					{
						rr = mid - 1;
					}
				}
				b += s[min(pos1, pos2)];
				cout << b << " ";
			}
			cout << "\n";
		}
		else
		{
			while (q--)
			{
				ll b, y, r;
				int pre = 0, nxt = 1, dir = 1;
				cin >> b >> y >> r;
				for (int i = 1; i <= n; i++)
				{
					if (y > x[i])
					{
						pre = i;
						nxt = i + 1;
					}
					else
					{
						break;
					}
				}
				while (r >= 0)
				{
					if (b < a[pre] && b < a[nxt])
					{
						break;
					}
					if (dir == 0 && pre <= 0)
					{
						break;
					}
					if (dir == 1 && nxt >= n + 1)
					{
						break;
					}
					if (dir == 1)
					{
						r -= x[nxt] - y;
						if (r >= 0)
						{
							y = x[nxt];
							if (b >= a[nxt])
							{
								b += a[nxt];
								nxt++;
								if (nxt >= n + 1)
								{
									break;
								}
							}
							else
							{
								dir = 0;
							}
						}
					}
					else
					{
						r -= y - x[pre];
						if (r >= 0)
						{
							y = x[pre];
							if (b >= a[pre])
							{
								b += a[pre];
								pre--;
								if (pre <= 0)
								{
									break;
								}
							}
							else
							{
								dir = 1;
							}
						}
					}
				}
				cout << b << " ";
			}
			cout << "\n";
		}
	}
	return 0;
}
// No will to break.
// 10:00 36pts.
// 12:00 48pts.
