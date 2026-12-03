#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const int MAXN = 5e5 + 5;
int n, q;
ll a[MAXN], x[MAXN];
int vis[MAXN];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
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
		ll l1 = x[1], r1 = x[n];
		while (q--)
		{
//			for (int i = 1; i <= n; i++)
//				vis[i] = 0;
			ll l, y, r;
			cin >> l >> y >> r;
			int p = upper_bound(x + 1, x + 1 + n, y) - x;
//			cout << p;
			if (y >= r1)
			{
				cout << l << ' ';
				continue;
			}
			ll t = 0, nxt = p, lst = p - 1;
			int f = 1;
			int pre1 = l1 - 1, pre2 = r1 + 1;
			while (t <= r)
			{
				if (f == 1)
				{
					t += (x[nxt] - y);
					if (t > r)
						break;
					y = x[nxt];
					if (a[nxt] > l)
					{
						f = 0;
						if (pre1 == y)
							break;
						pre1 = y;
						continue;
					}
					else
					{
						l += a[nxt];
						nxt++;
						if (nxt > n)
							break;
					}
				}
				else
				{
					t += (y - x[lst]);
					if (t > r)
						break;
					y = x[lst];
					if (a[lst] > l)
					{
						f = 1;
						if (pre2 == y)
							break;
						pre2 = y;
						continue;
					}
					else
					{
						l += a[lst];
						lst--;
						if (lst < 1)
							break;
					}
				}
			}
			cout << l << ' ';
		}
		cout << '\n';
	}
	return 0;
}

// bye~ OI 
