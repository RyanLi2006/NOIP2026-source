#include <iostream>
#include <queue>
#include <algorithm>
#include <vector>
#define lowbit(x) x & (-x)

using std::cin;
using std::cout;
const int N = 5e5 + 10;
typedef long long ll;

int n, q;
int a[N], x[N];
int mx;
ll sump[N];
ll sumf[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		mx = 0;
		for (int i = 1; i <= n; ++i)
			cin >> a[i], mx = std::max(mx, a[i]);
		for (int i = 1; i <= n; ++i)
			cin >> x[i];
		for (int i = 1; i <= n; ++i)
			sump[i] = sump[i - 1] + a[i];
		while (q--)
		{
			ll b;
			int y, t;
			cin >> b >> y >> t;
			int p = std::lower_bound(x + 1, x + n + 1, y) - x;
			if (p == n + 1)
			{
				cout << b << ' ';
				continue;
			}
			if (t < x[p] - y)
			{
				cout << b << ' ';
				continue;
			}
			bool dir = 1;
			t -= x[p] - y;
			int l, r;
			if (b < a[p])
			{
				dir = 0;
				if (p == 1)
				{
					cout << b << ' ';
					continue;
				}
				if (t < x[p] - x[p - 1])
				{
					cout << b << ' ';
					continue;
				}
				else
				{
					t -= x[p] - x[p - 1];
					if (b < a[p - 1])
					{
						cout << b << ' ';
						continue;
					}
					else
						b += a[p - 1], l = p - 1, r = p - 1;
				}
			}
			else
				b += a[p], l = p, r = p;
			while (true)
			{
				if (l == 1 && r == n)
				{
					cout << b << ' ';
					break;
				}
				if (!t)
				{
					cout << b << ' ';
					break;
				}
				if (b > mx)
				{
					if (dir)
					{
						int p = std::upper_bound(x + 1, x + n + 1, x[r] + t) - x;
						cout << b + sump[p - 1] - sump[r] << ' ';
						break;
					}
					else
					{
						int p = std::lower_bound(x + 1, x + n + 1, x[l] - t) - x;
						cout << b + sump[l - 1] - sump[p - 1] << ' ';
						break;
					}
				}
				if (dir)
				{
					if (r == n || x[r + 1] - x[r] > t)
					{
						cout << b << ' ';
						break;
					}
					t -= x[r + 1] - x[r];
					if (b < a[r + 1])
					{
						dir = 0;
						if (l == 1)
						{
							cout << b << ' ';
							break;
						}
						if (x[r + 1] - x[l - 1] > t)
						{
							cout << b << ' ';
							break;
						}
						else
						{
							t -= x[r + 1] - x[l - 1];
							if (b < a[l - 1])
							{
								cout << b << ' ';
								break;
							}
							else
								b += a[l - 1], l--;
						}
					}
					else
						b += a[r + 1], r++;
				}
				else
				{
					if (l == 1 || x[l] - x[l - 1] > t)
					{
						cout << b << ' ';
						break;
					}
					t -= x[l] - x[l - 1];
					if (b < a[l - 1])
					{
						dir = 1;
						if (r == n)
						{
							cout << b << ' ';
							break;
						}
						if (x[r + 1] - x[l - 1] > t)
						{
							cout << b << ' ';
							break;
						}
						else
						{
							t -= x[r + 1] - x[l - 1];
							if (b < a[r + 1])
							{
								cout << b << ' ';
								break;
							}
							else
								b += a[r + 1], r++;
						}
					}
					else
						b += a[l - 1], l--;
				}
			}
		}
		cout << '\n';
	}
	return 0;
}
