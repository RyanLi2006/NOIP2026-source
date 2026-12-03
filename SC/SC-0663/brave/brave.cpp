#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;

int c, t, n, q;
int a[N], x[N], pre[N], suf[N], sum[N], ans[N], maxn[N];

int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

void solve()
{
	n = read(), q = read();
	for (int i = 1; i <= n; i++)
		a[i] = read();
	for (int i = 1; i <= n; i++)
		x[i] = read();
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	if (c <= 12)
	{
		for (int i = 1; i <= n; i++)
			pre[i] = max(pre[i - 1], a[i]);
		suf[n + 1] = 0;
		for (int i = n; i >= 1; i--)
			suf[i] = max(suf[i + 1], a[i]);
		int cnt = 0;
		for (int i = 1; i <= q; i++)
		{
			int now, pos, ti;
			now = read(), pos = read(), ti = read();
			int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1, dir = 1;
			while (ti > 0 && ((dir == 0 && l >= 1) || (dir == 1 && r <= n)))
			{
				if (now < a[l] && now < a[r]) break;
				if (dir == 1)
				{
					if (pos == x[r] && now >= suf[r])
					{
						int tmp = upper_bound(x + 1, x + n + 1, ti + pos) - x - 1;
						now += sum[tmp] - sum[r - 1];
						r = n + 1;
						break;
					}
					while (r <= n)
					{
						cnt++;
						if (ti < abs(x[r] - pos))
						{
							ti = 0;
							break;
						}
						ti -= abs(x[r] - pos);
						pos = x[r];
						if (now < a[r])
						{
							dir = 0;
							break;
						}
						now += a[r];
						r++;
					}
				}
				else
				{
					if (pos == x[l] && now >= pre[l])
					{
						int tmp = lower_bound(x + 1, x + n + 1, pos - ti) - x;
						now += sum[l] - sum[tmp - 1];
						l = 0;
						break;
					}
					while (l >= 1)
					{
						cnt++;
						if (ti < abs(x[l] - pos))
						{
							ti = 0;
							break;
						}
						ti -= abs(x[l] - pos);
						pos = x[l];
						if (now < a[l])
						{
							dir = 1;
							break;
						}
						now += a[l];
						l--;
					}
				}
			}
			ans[i] = now;
		}
	}
	else if (c >= 15 && c <= 17)
	{
		for (int i = 1; i <= n; i++)
			maxn[i] = max(maxn[i - 1], a[i] - sum[i - 1]);
		for (int i = 1; i <= q; i++)
		{
			int now, pos, ti;
			now = read(), pos = read(), ti = read();
			int tmp = upper_bound(maxn + 1, maxn + n + 1, now) - maxn - 1;
			int tmp2 = upper_bound(x + 1, x + n + 1, pos + ti) - x - 1;
			tmp = min(tmp, tmp2);
			ans[i] = now + sum[tmp];
		}
	}
	for (int i = 1; i <= q; i++)
	{
		printf("%lld", ans[i]);
		if (i != q) putchar(' ');
	}
	putchar('\n');
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) solve();
	return 0;
}

/*
10:34 36 pts
11:24 [36, 48] pts
12:29 60 pts
*/