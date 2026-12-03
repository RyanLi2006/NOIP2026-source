#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
int c, t;
int n, q;
int a[N], x[N];

int main()
{
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);

	cin  >> c >> t;
	while (t--)
	{
		memset (a, 0, sizeof a);
		memset (x, 0, sizeof x);
		cin >> n >> q;
		int minn = INT_MAX;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			minn = min (minn, a[i]);
		}
		int maxx = INT_MIN;
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
			maxx = max (maxx, x[i]);
		}
		while (q--)
		{
			int b, y;
			long long r;
			cin >> b >> y >> r;
			if (y > maxx)
			{
				cout << b << ' ';
			}
			if (b < minn)
			{
				cout << b << ' ';
			}
			for (int i = 1; i <= n; i++)
			{
				if (x[i] >= y && a[i] != 0)
				{
					int m = i;
					int u = i - 1;
					while (a[u] == 0)
					{
						u--;
					}
					if (a[u] > b && a[m] > b)
					{
						cout << b << ' ';
						break;
					}
				}
			}
			bool op = 1;
			int now = y;
			for (long long i = 1; i <= r; i++)
			{
				if (op == 1)
				{
					now++;
					for (int j = 1; j <= n; j++)
					{
						if (x[j] == now)
						{
							if (b >= a[j])
							{
								b += a[j];
								a[j] = 0;
							}
							else
							{
								op = 0;
							}
						}
					} 
				}
				if (op == 0)
				{
					now--;
					for (int j = 1; j <= n; j++)
					{
						if (x[j] == now)
						{
							if (b >= a[j])
							{
								b += a[j];
								a[j] = 0;
							}
							else
							{
								op = 1;
							}
						}
					} 
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}

	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
