#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 7;
int n, q, l, r, a[N], x[N], sm[N];
int mx1[N][21], mx2[N][21], lg[N];
bool flg = 0;
int qymx1(int l, int r)
{
	if (l > r)
		return -1e18;
	int p = lg[r - l + 1];
	return max(mx1[l][p], mx1[r - (1 << p) + 1][p]);
}
int qymx2(int l, int r)
{
	if (l > r)
		return -1e18;
	int p = lg[r - l + 1];
	return max(mx2[l][p], mx2[r - (1 << p) + 1][p]);
}
void solve()
{
	int b, y, t;
	x[0] = x[1], x[n + 1] = x[n];
	scanf("%lld%lld%lld", &b, &y, &t);
	/*
	s[r] + b >= a[l - 1] + s[l - 1];
	- s[l - 1] + b >= a[r + 1] - s[r];
	*/
	flg = 0;
	l = lower_bound(x + 1, x + n + 1, y) - x;
	if (x[n] < y)
		l = n + 1;
	r = l - 1;
	while (true)
	{
		if (flg == 0)
		{
			int nl = r, nr = n;
			while (nl < nr)
			{
				int nmid = (nl + nr + 1) >> 1;
				if (qymx2(r + 1, nmid) <= b - sm[l - 1])
					nl = nmid;
				else
					nr = nmid - 1;
			}
			if (t < abs(y - x[nr + 1]))
			{
				// x[r] - y <= t
				// x[r] <= y + t;
				r = upper_bound(x + r + 1, x + n + 1, y + t) - x - 1;
				break;
			}
			t -= abs(y - x[nr + 1]);
			y = x[nr + 1];
			r = nr;
			if (nl == n)
				break;
			flg ^= 1;
		}
		else
		{
			int nl = 1, nr = l;
			while (nl < nr)
			{
				int nmid = (nl + nr) >> 1;
				if (qymx1(nmid, l - 1) <= sm[r] + b)
					nr = nmid;
				else
					nl = nmid + 1;
			}
			if (t < abs(y - x[nl - 1]))
			{
				// y - x[l] <= t
				// x[l] >= y - t;
				l = lower_bound(x + 1, x + l, y - t) - x;
				break;
			}
			t -= abs(y - x[nl - 1]);
			y = x[nl - 1];
			if (nr == l)
				break;
			l = nl;
			if (nr == 1)
				break;
			flg ^= 1;
		}
	}
	printf("%lld ", sm[r] - sm[l - 1] + b);
}
void work()
{
	scanf("%lld%lld", &n, &q);
	lg[0] = -1;
	for (int i = 1; i <= n; i++)
		scanf("%lld", a + i), sm[i] = sm[i - 1] + a[i];
	for (int i = 1; i <= n; i++)
		scanf("%lld", x + i), lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= n; i++)
		mx1[i][0] = sm[i] + a[i], mx2[i][0] = a[i] - sm[i - 1];
	for (int j = 1; j <= 20; j++)	
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			mx1[i][j] = max(mx1[i][j - 1], mx1[i + (1 << (j - 1))][j - 1]),
			mx2[i][j] = max(mx2[i][j - 1], mx2[i + (1 << (j - 1))][j - 1]);
	while (q--)
		solve();
	puts("");
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%lld%lld", &c, &t);
	while (t--)
		work();
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
 */
