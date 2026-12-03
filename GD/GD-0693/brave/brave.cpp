#include <iostream>
#include <algorithm>
typedef long long ll;
using namespace std;

const int N = 5e5 + 5;
int c, t, n, q, L, R, a[N], x[N];
ll b, y, r;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		x[0] = -2e9;
		x[n + 1] = 2e9;
		while (q--)
		{
			cin >> b >> y >> r;
			int dir = 1;
			R = upper_bound(x + 1, x + n + 1, y) - x;
			L = R - 1;
			while (true)
			{
				if (dir == 1 && y >= x[n]) break;
				if (dir == 0 && y <= x[1]) break;
				if (b < a[R] && b < a[L]) break;
				if (dir == 1)
				{
					r -= (x[R] - y);
					if (r < 0) break;
					y = x[R];
					if (b >= a[R])
					{
						b += a[R];
						R++;
					}
					else dir = 0;
				}
				else
				{
					r -= (y - x[L]);
					if (r < 0) break;
					y = x[L];
					if (b >= a[L])
					{
						b += a[L];
						L--;
					}
					else dir = 1;
				}
				if (r == 0) break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
