#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long n, q, a[500005], x[500005], b, y, r;
bool f[500005];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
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
		x[0] = -3e9;
		x[n+1] = 3e9;
		a[0] = 0;
		a[n+1] = 0;
		while(q--)
		{
			cin >> b >> y >> r;
			if (y > a[n])
			{
				cout << b << " ";
				continue;
			}
			for (long long i = 1; i <= n; i++)
			{
				f[i] = false;
			}
			long long i = 1, j = n, mid = (i+j)/2;
			while((y < x[mid] || y > x[mid + 1]) && i < j)
			{
				if (y > x[mid + 1])
				{
					i = mid;
				}
				else
				{
					j = mid;
				}
				mid = (i+j)/2;
			}
			i = mid;
			j = 1;
			while (r > 0)
			{
				i += j;
				while (f[i])
				{
					i+=j;
				}
				if (b >= a[i])
				{
					if (r >= abs(x[i] - y))
					{
						r-=abs(x[i] - y);
						b += a[i];
						y = x[i];
						f[i] = 1;
						if (i == 1 && j == -1)
						{
							break;
						}
						if (i == n && j == 1)
						{
							break;
						}
					}
					else
					{
						r = 0;
					}
				}
				else
				{
					r-=2 * abs(x[i] - y);
					j *= -1;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
