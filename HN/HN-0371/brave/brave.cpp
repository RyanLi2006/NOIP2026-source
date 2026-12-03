/*
求求你了 CCF 神机，放我过去吧。

Cerydra~

I arrive, I see, I conquer!
*/
#include <bits/stdc++.h>
#define PREWORK
#define tests
#define filetestin
#define filetestout
using i64 = long long;
using ui64 = unsigned long long;
const int N = 5e5 + 5;
int T = 1, cid;
int n, q;
int a[N], x[N];
i64 s[N];
int y;
i64 b, rmt;
struct ST_Table
{
	i64 a[N];
	i64 st[25][N];
	void init ()
	{
		for (int i = 1; i <= n; ++ i)
			st[0][i] = a[i];
		for (int j = 1, tmp = 2; tmp <= n; ++ j, tmp <<= 1)
			for (int i = 1; i + tmp - 1 <= n; ++ i)
				st[j][i] = std::max (st[j - 1][i], st[j - 1][i + (tmp >> 1)]);
	}
	i64 max (int l, int r)
	{
		if (l > r)
			return -1e18;
		int tmp = std::__lg (r - l + 1);
		return std::max (st[tmp][l], st[tmp][r - (1 << tmp) + 1]);
	}
}tl, tr;
void prework ()
{
	std::cin >> cid;
}
void solve ()
{
	std::cin >> n >> q;
	for (int i = 1; i <= n; ++ i)
		std::cin >> a[i],
		s[i] = s[i - 1] + a[i],
		tl.a[i] = a[i] + s[i],
		tr.a[i] = a[i] - s[i - 1];
	tl.init ();
	tr.init ();
	for (int i = 1; i <= n; ++ i)
		std::cin >> x[i];
	while (q --)
	{
		std::cin >> b >> y >> rmt;
		int xp = std::lower_bound (x + 1, x + n + 1, y) - x - 1;
		int l = xp + 1, r = xp;
		bool op = true; // Whether go to right
		bool gr = true, gl = true; // Whether succeed making range larger
		while (true)
		{
			if (op)
			{
				if (r == n)
					break;
				int ll = r, rr = n;
				while (ll < rr)
				{
					int mid = ll + ((rr - ll + 1) >> 1);
					if (b - s[r] >= tr.max (r + 1, mid))
						ll = mid;
					else
						rr = mid - 1;
				}
				int sk = ll;
				int tk = std::upper_bound (x + r + 1, x + n + 1, rmt + y) - x - 1;
				int k = std::min (sk, tk);
				if (k == r && ! gr)
					break;
				gr = (k != r);
				rmt -= x[k + 1] - y;
				y = x[k + 1];
				b += s[k] - s[r];
				r = k;
				if (k == tk || r == n)
					break;
			}
			else
			{
				if (l == 1)
					break;
				int sk, tk;
				int ll = 1, rr = l;
				while (ll < rr)
				{
					int mid = ((ll + rr) >> 1);
					if (b + s[l - 1] >= tl.max (mid, l - 1))
						rr = mid;
					else
						ll = mid + 1;
				}
				sk = ll;
				ll = 1, rr = l;
				while (ll < rr)
				{
					int mid = ((ll + rr) >> 1);
					if (rmt + x[mid] >= y)
						rr = mid;
					else
						ll = mid + 1;
				}
				tk = ll;
				int k = std::max (sk, tk);
				if (k == l && ! gl)
					break;
				gl = (k != l);
				rmt -= y - x[k - 1];
				y = x[k - 1];
				b += s[l - 1] - s[k - 1];
				l = k;
				if (k == tk || l == 1)
					break;
			}
			op ^= 1;
			if (! rmt)
				break;
		}
		std::cout << b << ' ';
	}
	std::cout << '\n';
}
void clear ()
{
}
signed main ()
{
	std::ios::sync_with_stdio (0);
	std::cin.tie (0);
#ifdef filetestin
	freopen ("brave.in", "r", stdin);
#endif
#ifdef filetestout
	freopen ("brave.out", "w", stdout);
#endif
#ifdef PREWORK
	prework ();
#endif
#ifdef tests
	std::cin >> T;
#endif
	while (T --)
		solve (),
		clear ();
	return 0;
}