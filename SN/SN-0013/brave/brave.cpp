#include<bits/stdc++.h>
#define fir first
#define sec second
#define mkp make_pair
#define ll long long
using namespace std;
int byx, aqx;
ll read()
{
	ll k = 0, f = 1;
	char c = getchar();
	while ((c < '0') || (c > '9'))
	{
		if (c == '-') f = -1;
		c = getchar();
	}
	while ((c >= '0') && (c <= '9'))
	{
		k = k * 10 + c - '0';
		c = getchar();
	}
	return k * f;
}
void write(ll x)
{
	if (x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}

const int maxn = 500000;

int n, q, A[maxn + 10], X[maxn + 10];
ll Q[maxn + 10]; int M[maxn + 10][25];
int qmax(int l, int r)
{
	int d = __lg(r - l + 1);
	return max(M[l][d], M[r - (1 << d) + 1][d]);
}
ll work(int b, int tl, int tr, int id, ll tim)
{
	if (id == tl - 1)
	{
		int sr = tr;
		while (1)
		{
			ll cur = b + Q[tr] - Q[tl - 1];
			int l = tr + 1, r = n, tt = 0;
			while (l <= r)
			{
				int mid = (l + r) / 2;
				if (qmax(tr + 1, mid) > cur) r = mid - 1, tt = mid;
				else l = mid + 1;
			}
			if (!tt || (X[tt] - X[id] > tim)) 
			{
				tr = max(tr, (int)(upper_bound(X + 1, X + n + 1, X[id] + tim) - X - 1));
				return b + Q[tr] - Q[tl - 1];
			}
			if (tt == tr + 1) break;
			tr = tt - 1;
		}
		if (tr == sr) return b + Q[tr] - Q[tl - 1];
		return work(b, tl, tr, tr + 1, tim - (X[tr + 1] - X[id]));
	}
	int sl = tl;
	while (1)
	{
		ll cur = b + Q[tr] - Q[tl - 1];
		int l = 1, r = tl - 1, tt = 0;
		while (l <= r)
		{
			int mid = (l + r) / 2;
			if (qmax(mid, tl - 1) > cur) l = mid + 1, tt = mid;
			else r = mid - 1;
		}
		if (!tt || (X[id] - X[tt] > tim)) 
		{
			tl = min(tl, (int)(lower_bound(X + 1, X + n + 1, X[id] - tim) - X));
			return b + Q[tr] - Q[tl - 1];
		}
		if (tt == tl - 1) break;
		tl = tt + 1;
	}
	if (tl == sl) return b + Q[tr] - Q[tl - 1];
	return work(b, tl, tr, tl - 1, tim - (X[id] - X[tl - 1]));
}
ll solve(int b, int y, ll t)
{
	if (y > X[n]) return b;
	int id = lower_bound(X + 1, X + n + 1, y) - X;
	int tl = id, tr = id - 1;
	while (1)
	{
		ll cur = b + Q[tr] - Q[tl - 1];
		int l = tr + 1, r = n, tt = 0;
		while (l <= r)
		{
			int mid = (l + r) / 2;
			if (qmax(tr + 1, mid) > cur) r = mid - 1, tt = mid;
			else l = mid + 1;
		}
		if (!tt || (X[tt] - y > t)) 
		{
			tr = max(tr, (int)(upper_bound(X + 1, X + n + 1, y + t) - X - 1));
			return b + Q[tr] - Q[tl - 1];
		}
		if (tt == tr + 1) break;
		tr = tt - 1;
	}
	return work(b, tl, tr, tr + 1, t - (X[tr + 1] - y));
}
void init()
{
	
}
void wangzqh(int cas)
{
	n = read(); q = read();
	for (int i = 1;i <= n;i++) 
	{
		A[i] = read(); 
		Q[i] = Q[i - 1] + A[i]; M[i][0] = A[i];
	}
	for (int i = 1;i <= n;i++) X[i] = read();
	for (int d = 1;d <= 20;d++) for (int i = 1;i + (1 << d) - 1 <= n;i++)
		M[i][d] = max(M[i][d - 1], M[i + (1 << (d - 1))][d - 1]);
	for (int t = 1;t <= q;t++)
	{
		int b = read(), y = read(); ll r = read();
		write(solve(b, y, r));
		if (t < q) putchar(' ');
	}
	if (cas < aqx) putchar('\n');
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	init();
	byx = read(); aqx = read();
	for (int c = 1;c <= aqx;c++) wangzqh(c);
	return 0;
}
