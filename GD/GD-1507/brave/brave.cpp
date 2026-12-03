#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5 * 1e5 + 5, maxm = 2 * 1e1 + 5;
int c, t, n, q, a[maxn], x[maxn], pre[maxn], suf[maxn], h[maxn], l[maxn], stpre[maxn][maxm], stsuf[maxn][maxm];
bool vis[maxn];
int funpre(int l, int r)
{
	int tmp = log2(r - l + 1);
	return max(stpre[l][tmp], stpre[r - (1 << tmp) + 1][tmp]);
}
int funsuf(int l, int r)
{
	int tmp = log2(r - l + 1);
	return max(stsuf[l][tmp], stsuf[r - (1 << tmp) + 1][tmp]);
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		for (int i = 1; i <= n; ++ i)
		{
			vis[i] = true;
			a[i] = 0;
			x[i] = 0;
		}
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i)
		{
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++ i)
		{
			cin >> x[i];
		}
		if (c <= 25)
		{
			while (q --)
			{
				for (int i = 1; i <= n; ++ i)
				{
					vis[i] = true;
				}
				int b, y, r, maxri = -1e18, maxlft = 1e18;
				bool f = true;
				cin >> b >> y >> r;
				maxri = y;
				maxlft = y;
				int nxt = upper_bound(x + 1, x + 1 + n, y) - x;
				while (true)
				{
					//cout << nxt << ' ';
					if (nxt < 1 || nxt > n)
					{
						break;
					}
					if (f == true)
					{
						if (x[nxt] - y <= r)
						{
							r -= (x[nxt] - y);
							y = x[nxt];
							if (vis[nxt] != false)
							{
								if (a[nxt] <= b)
								{
									b += a[nxt];
									vis[nxt] = false;
									++ nxt;
								}
								else
								{
									if (y == maxri)
									{
										break;
									}
									f = false;
									-- nxt;
								}
							}
							else
							{
								++ nxt;
							}
							maxri = max(maxri, y);
						}
						else
						{
							break;
						}
					}
					else
					{
						if (y - x[nxt] <= r)
						{
							r -= (y - x[nxt]);
							y = x[nxt];
							if (vis[nxt] != false)
							{
								if (a[nxt] <= b)
								{
									b += a[nxt];
									vis[nxt] = false;
									-- nxt;
								}
								else
								{
									if (y == maxlft)
									{
										break;
									}
									f = true;
									++ nxt;
								}
							}
							else
							{
								-- nxt;
							}
							maxlft = min(maxlft, y);
						}
						else
						{
							break;
						}
					}
				}
				cout << b << " ";
			}
			cout << '\n';
		}
	}
	return 0;
}

