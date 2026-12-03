#include <bits/stdc++.h>
using namespace std;

const unsigned MOD = 1e9 + 7;

struct modint
{
	unsigned nm;
	modint() = default;
	modint(unsigned x): nm(x) { }
};

modint operator+(modint x, modint y)
{ x.nm += y.nm; if (x.nm >= MOD) x.nm -= MOD; return x; }
modint& operator+=(modint& x, modint y)
{ x.nm += y.nm; if (x.nm >= MOD) x.nm -= MOD; return x; }
modint operator-(modint x, modint y)
{ if (x.nm < y.nm) x.nm += MOD; x.nm -= y.nm; return x; }
modint& operator-=(modint& x, modint y)
{ if (x.nm < y.nm) x.nm += MOD; x.nm -= y.nm; return x; }
modint operator*(modint x, modint y)
{ return (unsigned)(1ull * x.nm * y.nm % MOD); }
modint& operator*=(modint& x, modint y)
{ return x = x * y; }

modint quick_pow(modint x, int y)
{
	modint res = 1;
	while (y)
	{
		if (y & 1)
			res *= x;
		x *= x;
		y >>= 1;
	}
	return res;
}

struct rng
{
	int l, r;
	rng(int _l, int _r)
	{
		l = _l, r = _r;
		if (l > r)
			swap(l, r);
	}
	bool contain(int x)
	{
		return l <= x && x <= r;
	}
};

const int N = 5e3 + 8, MAXW = 1e6;
int n, p;
int a[N];
int b[N];

bool next_b()
{
	assert(b[0] == 0);
	++b[n];
	for (int i = n; i >= 1; i--)
	{
		if (b[i] <= n)
			break;
		b[i] = 0;
		++b[i - 1];
	}
	if (b[0])
		return false;
	return true;
}

bool check()
{
	for (int i = 1; i <= n; i++)
		for (int j = i + 1; j <= n; j++)
		{
			if (b[i] == 0 && b[j] == 0)
				continue;
			if (b[i] == 0)
			{
				if (rng(j, b[j]).contain(i))
					return false;
				continue;
			}
			if (b[j] == 0)
			{
				if (rng(i, b[i]).contain(j))
					return false;
				continue;
			}
			if (rng(i, b[i]).contain(j) && rng(j, b[j]).contain(i))
				return false;
		}
	return true;
}

bool vis[MAXW];
int c[N];

int calc_c()
{
	int res = 0;
	for (int i = 1; i <= n; i++)
		res = res * (n + 1) + c[i];
	return res;
}

void solve()
{
	memset(b, 0, sizeof(int) * (n + 2));
	memset(vis, 0, sizeof(vis));
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= n; i++)
		scanf("%d", &a[i]);
	modint ans = 0;
	do {
		if (check())
		{
			for (int i = 1; i <= n; i++)
				c[i] = b[i] ? b[i] : a[i];
			int stat = calc_c();
			if (vis[stat])
				continue;
			vis[stat] = true;
			int sum = 0;
			for (int i = 1; i <= n; i++)
				sum += c[i];
			ans += quick_pow(p, sum);
		}
	} while(next_b());
	printf("%u\n", ans.nm);
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int cid, T;
	scanf("%d%d", &cid, &T);
	while (T--)
	{
		solve();
	}
	return 0;
}