#include <bits/stdc++.h>
#define endl "\n"
using namespace std;
typedef long long LL;
const int N = 5e5 + 5;
int c, t, n, q, s, tmp, lst;
bool d, fl;
LL b, y, mx, a[N], x[N], qz[N], e[N];
LL r;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		mx = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			mx = max(mx, a[i]);
			qz[i] = qz[i - 1] + a[i];
			e[i] = max(e[i - 1], a[i] - qz[i - 1]);
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		while (q--)
		{
			cin >> b >> y >> r;
			if (y < x[1])
			{
				cout << b + qz[min(upper_bound(e + 1, e + n + 1, b) - e - 1, upper_bound(x + 1, x + n + 1, y + r) - x - 1)] << " ";
				continue;
			}
			s = n + 1, d = true, fl = false;
			for (int i = 1; i <= n; i++)
			{
				if (y < x[i])
				{
					r -= x[i] - y;
					s = i;
					break;
				}
			}
			lst = s - 1;
			while (r >= 0 && s != n + 1 && s)
			{
				if (b >= mx)
				{
					break;
				}
				if (b >= a[s])
				{
					fl = false;
					b += a[s];
					r -= llabs(x[(s + (d ? 1 : -1))] - x[s]);
					s += (d ? 1 : -1);
				}
				else
				{
					if (fl)
					{
						break;
					}
					fl = true;
					d = (!d);
					r -= llabs(x[s] - x[lst]);
					swap(s, lst);
				}
			}
			if (r >= 0 && s != n + 1 && s && !fl && b >= mx)
			{
				if (d)
				{
					tmp = upper_bound(x + 1, x + n + 1, x[s] + r) - x;
					b += qz[tmp - 1] - qz[s - 1];
				}
				else
				{
					tmp = lower_bound(x + 1, x + n + 1, x[s] - r) - x;
					b += qz[s] - qz[tmp - 1];
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}

