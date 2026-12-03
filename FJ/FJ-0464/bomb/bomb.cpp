#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<LL, LL> PII;
const LL N = 2e5 + 10, M = N * 2, INF = 1e10;

LL n, Q, a[N], b[N];
vector<LL> g[N];
LL d[N];
LL f[N], ag[N];
LL h[N], e[M], ne[M], idx;
LL tot, dfn[N], dep[N], fa[N], son[N];
priority_queue<PII> pq[N];
bool st[N]; LL x[N], mn[N];
LL p[N];

LL find(LL x)
{
	if (x == f[x]) return x;
	return f[x] = find(f[x]);
}

void merge(LL a, LL b)
{
	LL fa = find(a), fb = find(b);
	if (fa != fb) f[fa] = fb;
}

void add(LL a, LL b) {e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;}

void dfs(LL u, LL fat)
{
	dfn[ ++ tot] = u, dep[u] = dep[fat] + 1, fa[u] = fat, son[u] = 0;
	for (LL i = h[u]; ~i; i = ne[i])
	{
		LL j = e[i];
		if (j == fat) continue;
		dfs(j, u); son[u] ++ ;
	}
	if (!son[u])
	{
		LL t = u;
		while (fa[t]) pq[fa[t]].push({dep[u], u}), t = fa[t];
	}
}

bool check(LL d, LL r, LL n, LL rt)
{
	if (n <= 1) return true;
	for (LL i = 1; i <= n; i ++ )
	{
		while (pq[ag[i]].size()) pq[ag[i]].pop();
		st[ag[i]] = false;
	}
	tot = 0; dfs(ag[rt], 0);
	priority_queue<LL> q;
	for (LL i = 1; i <= n; i ++ )
	{
		LL u = dfn[i], t = son[u] - 1;
		if (u == ag[rt]) t = son[u];
		if (t <= 0) continue;
		while (t -- )
		{
			while (st[pq[u].top().second] && pq[u].size()) pq[u].pop();
			if (pq[u].size()) q.push(pq[u].top().first - dep[u]), st[pq[u].top().second] = true, pq[u].pop();
		}
	}
	LL now = (n - 1) * 2 - q.top(); q.pop();
	while (r -- )
	{
		if (!q.size()) break;
		now -= q.top(); q.pop();
	}
	return now <= d;
}

LL calc(LL s)
{
	for (LL i = 1; i <= n; i ++ ) st[i] = false, x[i] = 0;
	queue<LL> q; q.push(s), st[s] = true; LL res = 0;
	while (q.size())
	{
		LL t = q.front(); q.pop();
		LL mx1 = 0, mx2 = 0;
		for (LL i = h[t]; ~i; i = ne[i])
		{
			LL j = e[i];
			if (st[j])
			{
				if (x[j] >= mx1) mx2 = mx1, mx1 = x[j];
				else if (x[j] > mx2) mx2 = x[j];
				continue;
			}
			q.push(j), st[j] = true;
		}
		x[t] = min(a[t] + mx1 + mx2, b[t]), res = max(res, x[t]);
//		cout << "AAA " << t << ' ' << x[t] << endl;
	}
	return res;
}

void solve(LL C)
{
	scanf("%lld%lld", &n, &Q);
	for (LL i = 1; i <= n; i ++ ) scanf("%lld%lld", &a[i], &b[i]);
	for (LL i = 1; i <= n; i ++ )
	{
		while (g[i].size()) g[i].pop_back();
	}
	for (LL i = 1, a, b; i < n; i ++ )
	{
		scanf("%lld%lld", &a, &b);
		g[a].push_back(b), g[b].push_back(a), d[a] ++ , d[b] ++ ;
	}
//	if (C == 15 || C == 16)
//	{
//		LL s = 0;
//		for (LL i = 1; i <= n; i ++ )
//		{
//			if (d[i] == 1) {s = i; break;}
//		}
//		p[1] = s;
//		for (LL i = 2; i <= n; i ++ )
//			for (LL j : g[p[i - 1]])
//			{
//				if (j == p[i - 2]) continue;
//				p[i] = j; break;
//			}
//		
//		return;
//	}
	while (Q -- )
	{
		LL D, r; scanf("%lld%lld", &D, &r);
		LL res = INF;
		for (LL i = 1; i < (1 << n); i ++ )
		{
			for (LL j = 1; j <= n; j ++ ) f[j] = j, h[j] = -1;
			LL tot = 0; idx = 0;
			for (LL j = 1; j <= n; j ++ )
			{
				if (!((i >> (j - 1)) & 1)) continue;
				for (LL k : g[j])
				{
					if (!((i >> (k - 1)) & 1)) continue;
					if (j > k) merge(j, k), add(j, k), add(k, j);
				}
				ag[ ++ tot] = j;
			}
			LL cntb = 0;
			for (LL j = 1; j <= n; j ++ )
			{
				if (!((i >> (j - 1)) & 1)) continue;
				cntb += (find(j) == j);
			}
			if (cntb > 1) continue;
			bool ok = false;
			for (LL j = 1; j <= tot; j ++ )
			{
				if (check(D, r, tot, j)) {ok = true; break;} 
			}
			if (!ok) continue;
			for (LL j = 1; j <= n; j ++ ) f[j] = j, h[j] = -1, d[j] = 0;
			idx = 0;
			for (LL j = 1; j <= n; j ++ )
			{
				if ((i >> (j - 1)) & 1) continue;
				for (LL k : g[j])
				{
					if ((i >> (k - 1)) & 1) continue;
					if (j > k) merge(j, k), add(j, k), add(k, j), d[j] ++ , d[k] ++ ;
				}
			}
			tot = 0;
			for (LL j = 1; j <= n; j ++ )
			{
				if ((i >> (j - 1)) & 1) continue;
				if (find(j) == j) ag[ ++ tot] = j, mn[j] = INF;
			}
			for (LL j = 1; j <= n; j ++ )
			{
				if ((i >> (j - 1)) & 1) continue;
				if (d[j] > 1) continue;
				mn[find(j)] = min(mn[find(j)], calc(j));
//				if (i == 16) cout << i << ' ' << find(j) << ' ' << calc(j) << ' ' << j << ' ' << tot << endl;
			}
			LL mx = 0;
			for (LL j = 1; j <= tot; j ++ ) mx = max(mx, mn[ag[j]]);
			res = min(res, mx);
		}
		printf("%lld ", res);
	}
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	LL C, T; scanf("%lld%lld", &C, &T);
	while (T -- ) solve(C);
	return 0;
}
