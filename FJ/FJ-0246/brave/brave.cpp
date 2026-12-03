#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5e5 + 5;
long long c, t, n, q, a[MAXN], x[MAXN], b, y, r;
bool flag[MAXN];
void init()
{
	for (int i = 1; i <= n; i++)
		flag[i] = false;
}
int find(int u, int sgn)
{
	int l = 1, r = n, ans = 0;
	while(l <= r)
	{
		int mid = (l + r) >> 1;
		if (x[mid] == u)
		{
			ans = mid; 
			break;
		}
		if (sgn == 1)
		{
			if (x[mid] < u)
				l = mid + 1;
			else
			{
				ans = mid;
				r = mid - 1;
			}
		}
		else
		{
			if (x[mid] > u)
			{
				ans = mid;
				r = mid - 1;
			}
			else
			{
				l = mid + 1;
				
			}
		}
	}
	return ans;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++)
		{
			init();
			cin >> b >> y >> r;
			int yy = 1;
			bool re = false;
			for (int j = 1; j <= r; j++)
			{
				y += yy;
				int k = find(y, yy);
//				cout << y << " " << x[k] << "\n";
//				cout << "y" << y << " ";
				if (y == x[k] && !flag[k])
				{
					if (b >= a[k])
					{
//						cout << "xk" << x[k] << endl;
						b += a[k];
						flag[k] = true;
						re = false;
					}
					else
					{
						yy = -yy;
						if (re)
							break;
						re = true;
					}
				}
				if ((yy == 1 && y > x[n]) || (yy == -1 && y < x[1]))
					break;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
