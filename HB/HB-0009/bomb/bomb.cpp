#include <bits/stdc++.h>
using std::min;
using std::max;
#define minx(A, B) (A = min(A, B))
#define maxx(A, B) (A = max(A, B))

const int MX = 15;

std::vector <int> T[MX];
int a[MX], b[MX];

namespace solve
{
std::map <std::tuple <int, int, int, int, int>, int> mp;
std::map <int, int> mm;

int DFS2(int ss, int u, int& res, int fa = 0)
{
	std::vector <int> vv;
	for (int v : T[u])
		if (ss & 1 << v and v != fa)
			vv.push_back(DFS2(ss, v, res, u));
	if (vv.size() >= 2) std::nth_element(vv.begin(), vv.end(), vv.begin() + 1);
	long long cc = a[u];
	for (int i = 0; i < 2 and i < vv.size(); cc += vv[i++]);
	minx(cc, (long long)b[u]);
	maxx(res, (int)cc);
	return cc;
}

int qqq(int n, int ss)
{
	if (mm.count(ss)) return mm[ss];
	int ret = 1e9;
	for (int i = 1; i <= n; i++)
		if (ss & 1 << i)
		{
			int c = 0;
			DFS2(ss, i, c);
			minx(ret, c);
		}
	mm[ss] = ret;
	return ret;
}

int DFS(int n, int w, int r, int s, int u)
{
	if (mp.count({ n, w, r, s, u })) return mp[{ n, w, r, s, u }];
	int ret = 1e9;
	if (w)
		for (int v : T[u])
			if (not (s & 1 << v))
				minx(ret, DFS(n, w - 1, r, s | 1 << v, v));
	if (r)
		for (int i = 1; i <= n; i++)
			if (s & 1 << i)
				minx(ret, DFS(n, w, r - 1, s, i));
	if (not w)
	{
		static bool vis[MX];
		memset(vis + 1, 0, sizeof(bool) * n);
		const auto DFS1 = [&s](const auto& self, int u, int& ss) -> void
		{
			vis[u] = true;
			ss |= 1 << u;
			for (int v : T[u])
				if (not (ss & 1 << v) and s & 1 << v)
					self(self, v, ss);
		};
		int cur = 0;
		for (int i = 1; i <= n; i++)
			if (not vis[i])
			{
				int ss = 0;
				DFS1(DFS1, i, ss);
				maxx(cur, qqq(n, ss));
			}
		minx(ret, cur);
	}
	return mp[{ n, w, r, s, u }] = ret;
}

void init() { mp.clear(); mm.clear(); }

int query(int n, int w, int r)
{
	if (w > n << 1) w = n << 1;
	if (r > n) r = n;
	int ret = 1e9;
	for (int i = 1; i <= n; i++)
		minx(ret, DFS(n, w, r, 1 << i, i));
	return ret;
}
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int t, n, q;
	scanf("%*d%d", &t);
	while (t--)
	{
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; scanf("%d%d", a + i, b + i), i++);
		for (int i = 1, u, v; i < n; i++)
			scanf("%d%d", &u, &v),
			T[u].push_back(v),
			T[v].push_back(u);
		solve::init();
		for (int w, r; q--; )
			scanf("%d%d", &w, &r),
			printf("%d ", solve::query(n, w, r));
		putchar('\n');
		for (int i = 1; i <= n; T[i++].clear());
	}
}