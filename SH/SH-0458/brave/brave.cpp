#include <bits/stdc++.h>
using namespace std;

int c, t;

int n, q;
int a[500005];
int x[500005];
long long b, r;
int y;


namespace solve1
{
	void run()
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		x[0] = -2e9;
		x[n + 1] = 2e9;
		for (;q--;)
		{
			cin >> b >> y >> r;
			int llft, rlft;
			int L = 0, R = n + 1, mid;
			while (L < R - 1)
			{
				mid = (L + R) >> 1;
				if (x[mid] > y)
					R = mid;
				else
					L = mid;
			}
			llft = L, rlft = n - L;
			bool forward = true;
			int lst;
			while (r)
			{
				if (forward && rlft == 0)
					break;
				if (!forward && llft == 0)
					break;
				if (forward)
				{
					int dis = x[R] - y;
					if (dis > r)
						break;
					r -= dis;
					y = x[R];
					if (b >= a[R])
					{
						b += a[R];
						rlft--;
						R++;
					}
					else
					{
						forward = false;
						lst = b;
					}
				}
				else
				{
					int dis = y - x[L];
					if (dis > r)
						break;
					r -= dis;
					y = x[L];
					if (b >= a[L])
					{
						b += a[L];
						llft--;
						L--;
					}
					else
					{
						forward = true;
						if (b == lst)
							break;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
}

namespace solve2
{
	long long require[200005];
	long long sum[200005];
	void run()
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		x[0] = -2e9;
		x[n + 1] = 2e9;
		sum[0] = 0;
		for (int i = 1; i <= n; i++)
		{
			require[i] = max(require[i - 1], a[i] - sum[i - 1]);
			sum[i] = sum[i - 1] + a[i];
		}
		for (;q--;)
		{
			cin >> b >> y >> r;
			int l = 0, R = n + 1, mid;
			while (l < R - 1)
			{
				mid = (l + R) >> 1;
				if (x[mid] - y > r || require[mid] > b)
					R = mid;
				else
					l = mid;
			}
			cout << b + sum[l] << " ";
		}
		cout << endl;
	}
}

namespace NOSIR
{
	void run()
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (;q--;)
		{
			cin >> b >> y >> r;
			cout << b << " ";
		}
		cout << endl;
	}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> c >> t;
	for (;t--;)
	{
		if (c <= 9)
			solve1::run();
		else if (c >= 15 && c <= 17)
			solve2::run();
		else
			NOSIR::run();
	}
	return 0;
}
