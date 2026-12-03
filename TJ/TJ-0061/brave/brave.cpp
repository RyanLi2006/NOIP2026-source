#include <iostream>
#include <algorithm>
#include <cmath> 
using namespace std;
long long a[500010], x[500010];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		for (int i = 1; i <= q; i++)
		{
			long long b, y, r;
			cin >> b >> y >> r;
			int now = lower_bound(x + 1, x + n + 1, y) - x;
			int f = 1;
			int l1 = now, r1 = now;
			if (a[now] > b)
			{
				if (a[now - 1] <= b && r >= 2 * x[now] - y - x[now - 1] && now > 1) 
				{
					f = -1;
					r -= (2 * x[now] - y - x[now - 1]);
					now--;
					l1 = r1 = now;
					y = x[now];
					b += a[now];
					now--;
				}
				else f = 2;
			}
			if (y > x[n]) f = 2;
			if (f == 2)
			{
				cout << b << ' ';
				continue;
			}
			while (r >= abs(x[now] - y))
			{
				if (now < 1 || now > n || f == 2) break;
				r -= abs(x[now] - y);
				y = x[now];
				if (a[now] <= b)
				{
					b += a[now];
					if (f == 1) r1 = now;
					else l1 = now;
					now += f;
				}
				else
				{
					f *= -1;
					if (f == 1) 
					{
						now = r1 + 1;
						if (x[now] > b || x[now] - y > r) f = 2;
					}
					else 
					{
						now = l1 - 1;
						if (x[now] > b || y - x[now] > r) f = 2;
					}
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
}
