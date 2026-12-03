#include <bits/stdc++.h>
using namespace std;

using ll = long long;

constexpr int N = 5e5 + 5;

int cid, t, n, q;
array<int, N> a, x;
array<int, N> LG2;
array<array<int, N>, 20> f;
array<ll, N> s;

inline void Init()
{
	for (int i = 1; i <= n; i++) f[0][i] = a[i];
	for (int j = 1; j < 20; j++)
	{
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
		{
			f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
		}
	}
}

inline int query(int l, int r)
{
	int p = LG2[r - l + 1];
	return max(f[p][l], f[p][r - (1 << p) + 1]);
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	for (int i = 2; i < N; i++) LG2[i] = LG2[i >> 1] + 1;
	cin >> cid >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		Init();
		while (q--)
		{
			ll b, y, r;
			cin >> b >> y >> r;
			int nx = upper_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin();
			int pr = nx - 1;
			bool now = 0;
			ll lv = -1, llv = -1;
			while (true)
			{
				if (b == llv) break;
				llv = lv, lv = b;
				if (now == 0)
				{
					if (nx > n) break;
					r -= (x[nx] - y);
					y = x[nx];
					if (r < 0) break;
					if (b < a[nx])
					{
						now = 1;
						continue;
					}
					b += a[nx];
					// [nx+1,n]
					nx++;
					if (nx > n) break;
					int ll = nx, rr = n, pos = -1;
					while (ll <= rr)
					{
						int mid = ll + rr >> 1;
						if (query(nx, mid) > b) pos = mid, rr = mid - 1;
						else ll = mid + 1;
					}
					if (pos != -1)
					{
						if (x[pos] - y <= r)
						{
							b += s[pos - 1] - s[nx - 1];
							nx = pos;
							r -= (x[pos] - y);
							y = x[pos];
						}
						else
						{
							int ll = nx, rr = pos - 1;
							pos = -1;
							while (ll <= rr)
							{
								int mid = ll + rr >> 1;
								if (x[mid] - y <= r) pos = mid, ll = mid + 1;
								else rr = mid - 1;
							}
							if (pos != -1)
							{
								b += s[pos] - s[nx - 1];
							}
							break;
						}
					}
					else
					{
						int ll = nx, rr = n;
						pos = -1;
						while (ll <= rr)
						{
							int mid = ll + rr >> 1;
							if (x[mid] - y <= r) pos = mid, ll = mid + 1;
							else rr = mid - 1;
						}
						if (pos != -1)
						{
							b += s[pos] - s[nx - 1];
						}
						break;
					}
				}
				else
				{
					if (pr < 1) break;
					r -= (y - x[pr]);
					y = x[pr];
					if (r < 0) break;
					if (b < a[pr])
					{
						now = 0;
						continue;
					}
					b += a[pr];
					// [1,pr-1]
					pr--;
					if (pr < 1) break;
					int ll = 1, rr = pr, pos = -1;
					while (ll <= rr)
					{
						int mid = ll + rr >> 1;
						if (query(mid, pr) > b) pos = mid, ll = mid + 1;
						else rr = mid - 1;
					}
					if (pos != -1)
					{
						if (y - x[pos] <= r)
						{
							b += s[pr] - s[pos];
							pr = pos;
							r -= (y - x[pos]);
							y = x[pos];
						}
						else
						{
							int ll = pos + 1, rr = pr;
							pos = -1;
							while (ll <= rr)
							{
								int mid = ll + rr >> 1;
								if (y - x[mid] <= r) pos = mid, rr = mid - 1;
								else ll = mid + 1;
							}
							if (pos != -1)
							{
								b += s[pr] - s[pos - 1];
							}
							break;
						}
					}
					else
					{
						int ll = 1, rr = pr;
						pos = -1;
						while (ll <= rr)
						{
							int mid = ll + rr >> 1;
							if (y - x[mid] <= r) pos = mid, rr = mid - 1;
							else ll = mid + 1;
						}
						if (pos != -1)
						{
							b += s[pr] - s[pos - 1];
						}
						break;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
