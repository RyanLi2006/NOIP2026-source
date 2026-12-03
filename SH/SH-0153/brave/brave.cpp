#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10, M = 30;

int c, t;
int n, q;
int a[N], s[N], x[N], b, y, rt, pos, lg[N], pw[M];
int st1[N][M], st2[N][M];
bool fs[N];

inline int mx1(int l, int r)
{
	return max(st1[l][lg[r - l]], st1[r - pw[lg[r - l] + 1]][lg[r - l]]);
}

inline int mx2(int l, int r)
{
	return max(st2[l][lg[r - l]], st2[r - pw[lg[r - l] + 1]][lg[r - l]]);
}

inline int fd(int tmp)
{
	int ll = 1, rr = n, res = 0;
	while (ll <= rr)
	{
		int mid = (ll + rr) >> 1;
		if (x[mid] <= tmp)
		{
			res = mid;
			ll = mid + 1;
		}
		else
		{
			rr = mid - 1;
		}
	}
	return res;
}

int search_front(int l, int r, int k)
{
	int ll = l, rr = r, res = 0;
	while (ll <= rr)
	{
		int mid = (ll + rr) >> 1;
		if (mx1(l, mid) > k)
		{
			res = mid;
			rr = mid - 1;
		}
		else
		{
			ll = mid + 1;
		}
	}
	return res;
}

int search_back(int l, int r, int k)
{
	int ll = l, rr = r, res = 0;
	while (ll <= rr)
	{
		int mid = (ll + rr) >> 1;
		if (mx2(mid, r) > k)
		{
			res = mid;
			ll = mid + 1;
		}
		else
		{
			rr = mid - 1;
		}
	}
	return res;
}

void solve2()
{
	cin >> b >> y >> rt;
	int ll = 1, rr = rt;
	if (y > x[n])
	{
		cout << b << endl;
		return;
	}
	else if (y < x[1])
	{
		pos = 0;
	}
	else
	{
		ll = 1, rr = rt;
		while (ll <= rr)
		{
			int mid = (ll + rr) >> 1;
			if (x[mid] < y)
			{
				pos = mid;
				rr = mid - 1;
			}
			else
			{
				ll = mid + 1;
			}
		}
	}
	int lst = pos, nxt = pos + 1;
	for (bool f = 1; ; f ^= 1)
	{
		if (f)
		{
			if (b - s[nxt - 1] >= mx1(nxt, n))
			{
				int fdr = fd(y + rt);
				cout << b + s[fdr] - s[nxt - 1] << " ";
				return;
			}
			int nxt2 = search_front(nxt, n, b - s[nxt - 1]);
//			cout << "tst: "<< nxt2 << endl;
			if (fs[nxt2])
			{
				cout << b << endl;
				return;
			}
			fs[nxt2] = 1;
			int fdr = fd(y + rt);
			if (fdr < nxt2)
			{
				cout << b + s[fdr] - s[nxt - 1] << " ";
				return;
			}
			b += s[nxt2 - 1] - s[nxt - 1];
			rt -= x[nxt2] - y;
			y = x[nxt2];
			nxt = nxt2;
		}
		else
		{
			if (lst == 0)
			{
				cout << b << endl;
				return;
			}
			if (b - s[lst] >= mx2(1, lst))
			{
				int fdl = fd(y - rt);
				cout << b + s[lst] - s[fdl] << " ";
				return;
			}
			int lst2 = search_back(1, lst, b - s[lst]);
			if (fs[lst2])
			{
				cout << b << endl;
				return;
			}
			fs[lst2] = 1;
			int fdl = fd(y - rt);
			if (fdl > lst2)
			{
				cout << b + s[lst] - s[fdl] << " ";
				return;
			}
			b += s[lst] - s[lst2];
			rt -= y - x[lst2];
			y = x[lst2];
			lst = lst2;
		}
	}
	
}

void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		st1[i][0] = a[i] - s[i - 1];
		st2[i][0] = a[i] + s[i];
		fs[i] = 0;
	}
	for (int j = 1, len = 1; len <= n; j++, len *= 2)
	{
		for (int i = 1; i <= n; i++)
		{
			st1[i][j] = max(st1[i][j - 1], (i + len > n) ? (long long)-1e18 : st1[i + len][j - 1]);
			st2[i][j] = max(st2[i][j - 1], (i + len > n) ? (long long)-1e18 : st2[i + len][j - 1]);
		}
	}
	for (int i = 1; i <= n; i++)
	{
		cin >> x[i];
	}
	while (q--)
	{
		solve2();
	}
	cout << endl;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (int i = 2; i <= N - 5; i++)
	{
		lg[i] = lg[i / 2] + 1;
	}
	pw[0] = 1;
	for (int i = 1; i <= 20; i++)
	{
		pw[i] = pw[i - 1] * 2;
	}
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
