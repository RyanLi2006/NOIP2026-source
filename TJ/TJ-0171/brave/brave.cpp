#include <bits/stdc++.h>
using namespace std;

#define int long long

int a[500005], x[500005];
bool book[500005];

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		int lftp = -1, rtp = -1;
		while (q--)
		{
			memset(book, 0, sizeof(book));
			int b, y, r;
			cin >> b >> y >> r;
			if (y > x[n])
			{
				cout << b <<' ';
				continue;
			}
			int pos = lower_bound(x + 1, x + n + 1, y) - x;
			int st = 0; // left
			while (r >= 0)
			{
				if (x[pos] != y)
				{
					r -= abs(x[pos] - y);
					if (r < 0) break;
					y = x[pos];
//					cout << '!' << y <<'!' << '\n';
				}
				if (book[pos])
				{
					if ((pos == n && st == 0) || (pos == 1 && st == 1))
					{
						break;
					}
					if (st)
					{
						pos--;
					}
					else
					{
						pos++;
					}
					continue;
				}
				if (a[pos] > b)
				{
					// lose
					if ((pos >= n && st == 1) || (pos <= 1 && st == 0))
					{
						break;
					}
					st = !st;
					if (st)
					{
//						cout << "hui" << '\n';
						rtp = pos;
						pos--;
					}
					else
					{
						lftp = pos;
						pos++;
					}
				}
				else
				{
					// win
					book[pos] = 1;
					b += a[pos];
//					cout << '\n' << pos << '$' << b << '\n';
					if ((pos >= n && st == 0) || (pos <= 1 && st == 1))
					{
						break;
					}
					if (st)
					{
						pos--;
					}
					else
					{
						pos++;
					}
				}
				if (a[rtp] > b && a[lftp] > b)
				{
					break;
				}
			}
			cout << b <<' ';
		}
		cout << '\n';
	}
	return 0;
}
