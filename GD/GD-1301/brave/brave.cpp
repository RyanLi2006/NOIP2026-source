#include <bits/stdc++.h>
using namespace std;
#define lft(x) (x)
#define rgt(x) (n + (x))

int c, t;
int n, qu;
int a[500005], x[500005];
long long s[500005];
int lg[1000005];
int st[1000005][25];

int mxl(int na, int nb)
{
	if (a[na] + s[nb - 1] > a[nb] + s[na - 1]) return na;
	return nb;
}

int mxr(int na, int nb)
{
	if (a[na] + s[na] > a[nb] + s[nb]) return na;
	return nb;
}

int queryl(int l, int r)
{
	if (l > r) return 0;
	int R = lg[r - l + 1];
	return mxl(st[l][R], st[r - (1 << R) + 1][R]);
}

int queryr(int l, int r)
{
	if (l > r) return 0;
	int R = lg[r - l + 1];
	return mxr(st[l][R], st[r - (1 << R) + 1][R]);
}

int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (int i = 1;(1 << i) <= 100000;i++) lg[1 << i] = i;
	for (int i = 1;i <= 100000;i++) if (!lg[i]) lg[i] = lg[i - 1];
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> qu;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i++) {st[lft(i)][0] = i;st[rgt(i)][0] = i;}
		for (int i = 1;(1 << i) <= n;i++)
		{
			for (int j = 1;j <= n;j++)
			{
				if (j + (1 << (i - 1)) <= n) st[j][i] = mxl(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
				else st[j][i] = st[j][i - 1];
			}
		}
		for (int i = 1;(1 << i) <= n;i++)
		{
			for (int j = n + 1;j <= 2 * n;j++)
			{
				if (j + (1 << (i - 1)) <= 2 * n) st[j][i] = mxr(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
				else st[j][i] = st[j][i - 1];
			}
		}
		for (int i = 1;i <= n;i++) cin >> x[i];
		for (int i = 1;i <= qu;i++)
		{
			int y;
			long long b, rst;
			cin >> b >> y >> rst;
			int l = 1, r = n, p, q; // p:left q:right
			while (l <= r)
			{
				int mid = (l + r) >> 1;
				if (x[mid] <= y)
				{
					p = mid;
					l = mid + 1;
				}
				else
				{
					q = mid;
					r = mid - 1;
				}
			}
			if (y < x[1]) p = 0;
			if (y > x[n]) q = n + 1;
			bool face = 1; // 0:left 1:right
			bool failed = 0; // failed
			while (1)
			{
				if (face) // right
				{
					if (q > n) break;
					int l = q, r = n, ans = q - 1;
					while (l <= r)
					{
						int mid = (l + r) >> 1;
						int lmx = queryl(lft(q), lft(mid));
						if (rst >= x[mid] - y && a[lmx] - s[lmx - 1] + s[q - 1] <= b)
						{
							ans = mid;
							l = mid + 1;
						}
						else
						{
							r = mid - 1;
						}
					}
					if (ans == q - 1)
					{
						if (failed) break;
					}
					b += s[ans] - s[q - 1];
					if (ans == n) break;
					else
					{
						failed = 1;
						rst -= (long long)(x[ans + 1] - y) * 2;
						face = 0;
					}
					if (rst < 0) break;
					if (ans >= q) q = ans + 1;
				}
				else // left
				{
					if (p < 1) break;
					int l = 1, r = p, ans = p + 1;
					while (l <= r)
					{
						int mid = (l + r) >> 1;
						int rmx = queryr(rgt(mid), rgt(p));
						if (rst >= y - x[mid] && a[rmx] - s[p] + s[rmx] <= b)
						{
							ans = mid;
							r = mid - 1;
						}
						else
						{
							l = mid + 1;
						}
					}
					if (ans == p + 1)
					{
						if (failed) break;
					}
					b += s[p] - s[ans - 1];
					if (ans == 1) break;
					else
					{
						failed = 1;
						rst -= (long long)(y - x[ans - 1]) * 2;
						face = 1;
					}
					if (rst < 0) break;
					if (ans <= p) p = ans - 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
