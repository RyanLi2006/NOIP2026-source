#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5005, mod = 1e9 + 7;

int c, t, n, p, ansdfs;
int a[N], b[N], st[N];

int fastPow(int a, int b)
{
	int res = 1;
	while (b > 0)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

bool check()
{
	for (int i = 1; i <= n; i++)
		if (a[i] != 0 && b[i] == 0) return 0;
	bool ff = 1;
	for (int i = 1; i <= n; i++)
		if (a[i] != b[i]) ff = 0;
	if (ff) return 1;
	for (int i = 0; i < (1 << n); i++)
	{
		bool flag = 1;
		for (int j = 1; j <= n; j++) st[j] = 0;
		for (int j = 1; j <= n; j++)
			if ((i >> (j - 1)) & 1) st[j] = 1;
		for (int j = 1; j <= n; j++)
		{
			if (st[j] && a[j] != b[j])
			{
				flag = 0;
				break;
			}
		}
		if (!flag) continue;
		for (int j = 1; j <= n; j++)
		{
			if (st[j]) continue;
			for (int k = min(j, b[j]); k <= max(j, b[j]); k++)
			{
				if (j == k) continue;
				if (st[k]) flag = 0;
				if (j < b[j])
				{
					if (b[k] <= j) flag = 0;
				}
				else
				{
					if (b[k] >= j) flag = 0;
				}
				if (!flag) break;
			}
		}
		if (!flag) continue;
		return 1;
	}
	return 0;
}

void dfs(int u)
{
	if (u == n + 1)
	{
		if (check())
		{
			int sum = 0;
			for (int i = 1; i <= n; i++)
				sum = (sum + b[i]) % mod;
			ansdfs = (ansdfs + fastPow(p, sum)) % mod;
		}
		return;
	}
	for (int i = 0; i <= n; i++)
	{
		b[u] = i;
		dfs(u + 1);
		b[u] = 0;
	}
}

void solve()
{
	scanf("%lld%lld", &n, &p);
	for (int i = 1; i <= n; i++)
		scanf("%lld", &a[i]);
	if (c <= 6)
	{
		ansdfs = 0;
		dfs(1);
		printf("%lld\n", ansdfs);
	}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) solve();
	return 0;
}

/*
12:36 8 pts?
*/