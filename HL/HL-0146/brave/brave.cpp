#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 2e6 + 10;

int c, t, n, q, a[N], x[N], b[N], y[N], r[N], s[N], vis[N];
struct node
{
	int res, id;
}numm[N];

inline int cmp1(node x, node y)
{
	return x.res > y.res;
}

inline int cmp2(node x, node y)
{
	return x.id < y.id;
}

map<int, int> mp;

inline int work(int num, int id, int ti)
{
	int ans = num;
	if(id > x[n]) return ans;
	if(ti <= 1000)
	{
		int op = 1;
		while(ti)
		{
			id += op, -- ti;
			if(mp[id] < 1 || mp[id] > n || vis[mp[id]]) continue;
			if(ans >= a[mp[id]]) ans += a[mp[id]], vis[mp[id]] = 1;
			else op = -op;
		}
		return ans;
	}
	if(n <= 2000 && q <= 2000)
	{
		int id1 = 1, id2 = 1;

		for(int i = 1; i <= n; ++ i) if(x[i] <= id) id1 = i;
		for(int i = n; i; -- i) if(x[i] > id) id2 = i;

		ti -= (x[id1] - id);
		if(ti < 0) return ans;
		for(int i = id1, j = id2, op = 1; i <= n && j >= 1;)
		{
			if(ans < a[i] && ans < a[j]) return ans;

			if(op == 1)
			{
				if(ans >= a[i]) ans += a[i], vis[i] = 1, ++ i, -- ti;
				else op = -op, ti -= (x[i] - x[j]);
			}
			else if(op == -1)
			{
				if(ans >= a[j]) ans += a[j], vis[j] = 1, -- j, -- ti;
				else op = -op, ti -= (x[i] - x[j]);
			}

			if(ti < 0) return ans;
		}
		return ans;
	}
	if(id < x[1])
	{
		if(numm[1].res <= ans) return ans + s[n];
		else
		{
			int l1 = 1, r1 = n;
			while(l1 < r1)
			{
				int mid = l1 + r1 >> 1;
				if(numm[mid].res <= ans) r1 = mid - 1;
				else l1 = mid;
			}
			sort(numm + 1, numm + l1 + 1, cmp2);
			if(x[numm[1].id] - id <= ti) return ans + s[numm[1].id];
			int l2 = 1, r2 = numm[1].id;
			while(l2 < r2)
			{
				int mid = l2 + r2 >> 1;
				if(x[mid] - id > ti) r2 = mid - 1;
				else l2 = mid;
			}
			return ans + s[l2];
		}
	}
}

inline void solve()
{
	scanf("%lld%lld", &n, &q), s[0] = 0;
	for(int i = 1; i <= n; ++ i) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i], numm[i] = {a[i] - s[i - 1], i};
	for(int i = 1; i <= n; ++ i) scanf("%lld", &x[i]), mp[x[i]] = i;
	sort(numm + 1, numm + n + 1, cmp1);
	for(int i = 1; i <= q; ++ i)
	{
		scanf("%lld%lld%lld", &b[i], &y[i], &r[i]);
		memset(vis, 0, sizeof vis);
		printf("%lld ", work(b[i], y[i], r[i]));
	}
	for(int i = 1; i <= n; ++ i) mp[x[i]] = 0;
	puts("");
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

    scanf("%lld%lld", &c, &t);

    while(t --)
    {
    	solve();
	}

	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
