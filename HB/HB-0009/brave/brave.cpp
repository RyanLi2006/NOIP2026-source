#include <cstdio>
#include <algorithm>
using std::max;
#define lg(x) (31 - __builtin_clz(x))
typedef long long intt;

const int MX = 500010, MXLG = 20;

int a[MX], x[MX];

namespace solve
{
struct st
{
	intt f[MXLG][MX];

	template <typename F>
	void init(int n, const F& arr)
	{
		for (int i = 1; i <= n; i++)
			f[0][i] = arr(i);
		for (int z = 1; 1 << z <= n; z++)
			for (int i = 1; i + (1 << z) - 1 <= n; i++)
				f[z][i] = max(f[z - 1][i], f[z - 1][i + (1 << z - 1)]);
	}

	intt query(int l, int r)
	{
		int s = lg(r - l + 1);
		return max(f[s][l], f[s][r - (1 << s) + 1]);
	}
} sr, sl;

intt pre[MX];
int n;

void init(int n)
{
	solve::n = n;
	for (int i = 1; i <= n; pre[i] = pre[i - 1] + a[i], i++);
	sl.init(n, [](int i) -> intt { return a[i] + pre[i]; });
	sr.init(n, [](int i) -> intt { return a[i] - pre[i - 1]; });
}

int nxt(int s, intt c)
{
	int l = s, r = n + 1, mid;
	while (l < r)
	{
		mid = (l + r) >> 1;
		if (c - pre[s - 1] < sr.query(s, mid))
			r = mid;
		else l = mid + 1;
	}
	return l;
}

int ppre(int s, intt c)
{
	int l = 0, r = s, mid;
	while (l < r)
	{
		mid = (l + r + 1) >> 1;
		if (c + pre[s] < sl.query(mid, s))
			l = mid;
		else r = mid - 1;
	}
	return l;
}

intt query(int b, int y, intt r)
{
	intt cur = b;
	int cl = std::lower_bound(x + 1, x + n + 1, y) - x - 1, cr = cl + 1;
	bool fl = true;
	for (bool st = true; r; st = false)
		if (fl)
		{
			if (cr == n + 1 or y + r < x[cr]) break;
			int t = nxt(cr, cur);
			if (t == n + 1 or y + r < x[t])
			{
				t = std::upper_bound(x + 1, x + n + 1, y + r) - x;
				cur += pre[t - 1] - pre[cr - 1];
				break;
			}
			if (t == cr and not st) break;
			cur += pre[t - 1] - pre[cr - 1];
			cr = t;
			r -= x[t] - y;
			y = x[t];
			fl = not fl;
		}
		else
		{
			if (not cl or x[cl] < y - r) break;
			int t = ppre(cl, cur);
			if (not t or x[t] < y - r)
			{
				t = std::lower_bound(x + 1, x + n + 1, y - r) - x - 1;
				cur += pre[cl] - pre[t];
				break;
			}
			if (t == cl and not st) break;
			cur += pre[cl] - pre[t];
			cl = t;
			r -= y - x[t];
			y = x[t];
			fl = not fl;
		}
	return cur;
}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int t, n, q;
	scanf("%*d%d", &t);
	while (t--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; scanf("%d", a + i++));
		for (int i = 1; i <= n; scanf("%d", x + i++));
		solve::init(n);
		intt r;
		for (int b, y; q--; )
			scanf("%d%d%lld", &b, &y, &r),
			printf("%lld ", solve::query(b, y, r));
		putchar('\n');
	}
}