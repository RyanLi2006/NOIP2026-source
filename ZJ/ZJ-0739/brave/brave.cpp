#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;

const int N = 5e5 + 5;
i64 a[N], x[N];
i64 c1[N], c2[N];
i64 sum[N];
i64 f[N][21];
i64 g[N][21];
int n, q;

i64 queryf(int l, int r)
{
	if (r < l) swap(l, r);
	int k = __lg(r - l + 1);
	return max(f[l][k], f[r - (1 << k) + 1][k]);
}

i64 queryg(int l, int r)
{
	if (r < l) swap(l, r);
	int k = __lg(r - l + 1);
	return max(g[l][k], g[r - (1 << k) + 1][k]);
}

void work(int flag)
{
	i64 b, y, r;
	cin >> b >> y >> r;
	i64 rb = b;
	int pos, pos2, lo, hi, ans;
	auto check = [&](int l, int h) -> bool
	{
		int v = b - sum[pos - 1];
		int m = (l + h) / 2;
		if (queryf(l, m) > v)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	};
	auto check2 = [&](int l, int h) -> bool
	{
		int v = b + sum[pos - 1];
		int m = (l + h + 1) / 2;
		if (queryg(m, h) > v)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	};
	pos = upper_bound(x + 1, x + 1 + n, y) - x; //located in (pos-1, pos)
	if (pos > n)
	{
		cout << b;
		if (flag) cout << " ";
		return;
	}
	int L = pos, R = pos - 1;
	while (1)
	{
		i64 pl = L, pr = R;
		b = rb + sum[R] - sum[L - 1];
		pos2 = upper_bound(x + 1, x + 1 + n, y + r) - x; // end in [pos2 - 1,pos2)
		if (pos2 == pos)
		{
			break;
		}
		lo = pos, hi = pos2 - 1;
		ans = -1;
		
		while (lo < hi)
		{
			int m = (lo + hi) / 2;
			if (check(lo, hi))
			{
				hi = m;
				ans = m;
			}
			else
			{
				lo = m + 1;
			}
		}
		if (ans == -1)
		{
			R = pos2 - 1;
			break;
		}
		i64 used = 2 * (x[ans] - y);
		R = ans - 1;
		if (used >= r)
		{
			break;
		}
		r -= used;
		b = rb + sum[R] - sum[L - 1];
		pos2 = lower_bound(x, x + 1 + n, y - r) - x; // located in (pos2 - 1,pos2]
		if (pos2 == pos)
		{
			break;
		}
		lo = pos2, hi = pos - 1;
		ans = -1;
		while (lo < hi)
		{
			int m = (lo + hi + 1) / 2;
			if (check2(lo, hi))
			{
				lo = m;
				ans = m;
			}
			else
			{
				hi = m - 1;
			}
		}
		if (ans == -1)
		{
			L = pos2;
			break;
		}
		L = ans + 1;
		used = 2 * (y - x[ans]);
		if (used >= r)
		{
			break;
		}
		r -= used;
		if (L == pl && R == pr)
		{
			break;
		}
	}
	cout << sum[R] - sum[L - 1] + b;
	if (flag) cout << " ";
}

void solve()
{
	cin >> n >> q;
	sum[0] = 0;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		c1[i] = a[i] - sum[i - 1];
		c2[i] = a[i] + sum[i];
	}
	for (int j = 0; j <= 20; j++)
	{
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
		{
			if (j == 0)
			{
				f[i][j] = c1[i];
				g[i][j] = c2[i];
			}
			else
			{
				f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
				g[i][j] = max(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i];
	}
	while (q--)
	{
		work(q);
	}
	cout << "\n";
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int sid, _;
	cin >> sid >> _;
	while (_--)
	{
		solve();
	}
	return 0;
}