#include <bits/stdc++.h>
#define int long long
#define ld long double
#define ls lson[now]
#define rs rson[now]
#define mid ((l + r) >> 1)
using namespace std;
const int maxn = 500010, inf = 1e15;

int lson[maxn << 6], rson[maxn << 6], root[maxn], tot, soot[maxn], maxx[maxn << 6], minn[maxn << 6];

void up(int now)  { minn[now] = min(minn[ls], minn[rs]); return; }

void add(int now, int last, int l, int r, int mu, int num)
{
	if (l == r)
	{
		minn[now] = num;
		return;
	}
	if (mu <= mid)
	{
		ls = ++tot;
		rs = rson[last];
		add(ls, lson[last], l, mid, mu, num);
	}
	else
	{
		rs = ++tot;
		ls = lson[last];
		add(rs, rson[last], mid + 1, r, mu, num);
	}
	up(now);
	return;
}

int find(int now, int l, int r, int L, int R)
{
	if (now == 0)  return minn[now];
	if (L <= l && r <= R)  return minn[now];
	int ret = inf;
	if (L <= mid)  ret = min(ret, find(ls, l, mid, L, R));
	if (mid < R)  ret = min(ret, find(rs, mid + 1, r, L, R));
	return ret;
}

void upr(int now)  { maxx[now] = max(maxx[ls], maxx[rs]); return; }

void adr(int now, int last, int l, int r, int mu, int num)
{
	if (now == 0)  now = ++tot;
	if (l == r)
	{
		maxx[now] = num;
		return;
	}
	if (mu <= mid)
	{
		ls = ++tot;
		rs = rson[last];
		adr(ls, lson[last], l, mid, mu, num);
	}
	else
	{
		rs = ++tot;
		ls = lson[last];
		adr(rs, rson[last], mid + 1, r, mu, num);
	}
	upr(now);
	return;
}

int finr(int now, int l, int r, int L, int R)
{
	if (now == 0)  return maxx[now];
	if (L <= l && r <= R)  return maxx[now];
	int ret = 0;
	if (L <= mid)  ret = max(ret, finr(ls, l, mid, L, R));
	if (mid < R)  ret = max(ret, finr(rs, mid + 1, r, L, R));
	return ret;
}

int c, T, n, q, a[maxn], x[maxn], sum[maxn];

int get(int now, int time)
{
	int mu = x[now] + time;
	int ret = 0;
	for (int i = 1 << 20; i > 0; i >>= 1)  if(ret + i <= n)  if(x[ret + i] <= mu)  ret += i;
	return sum[ret] - sum[now - 1];
}

int ger(int now, int time)
{
	int mu = x[now] - time;
	int ret = 0;
	for (int i = 1 << 20; i > 0; i >>= 1)  if(ret + i <= n)  if(x[ret + i] < mu)  ret += i;
	return sum[now] - sum[ret];
}

signed main()
{
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 0; i <= n + 1; i++)  root[i] = soot[i] = 0; tot = 0;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++)  cin >> x[i];
		minn[0] = inf; maxx[0] = 0;
		for (int i = n; i >= 1; i--)  root[i] = ++tot, add(root[i], root[i + 1], -inf, inf, a[i] - sum[i - 1], i);
		for (int i = 1; i <= n; i++)
		{
			int thi = sum[n] - sum[i];
			soot[i] = ++tot;
			adr(soot[i], soot[i - 1], -inf, inf, a[i] - thi, i);
		}
		while (q--)
		{
			int b, y, r; cin >> b >> y >> r;
			int sl, sr; sl = sr = 0;
			for (int i = 1 << 20; i > 0; i >>= 1)  if(sl + i <= n)  if(x[sl + i] < y)  sl += i;
			sr = sl + 1;
			int fa = 1;
			while (r > 0)
			{
				if (sl > 0 && sr < n && a[sl] > b && a[sr] > b)  break;
				if (sl <= 0 && fa == 0)  break;
				if (sr > n && fa == 1)  break;
				if (fa == 1)
				{
					int need = x[sr] - y; r -= need;
					if (r < 0)  break;
					y = x[sr];
					int fir = find(root[sr], -inf, inf, b - sum[sr - 1] + 1, inf);
					if (fir == inf)
					{
						b += get(sr, r);
						break;
					}
					need = x[fir] - y;
					if (need > r)
					{
						b += get(sr, r);
						break;
					}
					r -= need;
					b += sum[fir - 1] - sum[sr - 1]; sr = fir;
					fa = 0;
				}
				if (fa == 0)
				{
					int need = y - x[sl]; r -= need;
					if (r < 0)  break;
					y = x[sl];
					int fir = finr(soot[sl], -inf, inf, b - sum[n] + sum[sl] + 1, inf);
					if (fir == 0)
					{
						b += ger(sl, r);
						break;
					}
					need = y - x[fir];
					if (need > r)
					{
						b += ger(sl, r);
						break;
					}
					r -= need;
					b += sum[sl] - sum[fir]; sl = fir;
					fa = 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
