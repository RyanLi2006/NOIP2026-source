#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 500010, INF = 1e9;

int c, t, n, q, st;
LL ans;
LL pos[N]; LL a[N];
LL s[N], d[N];
bool vis[N];
bool flag;

void dfs(int x, LL w, LL r)
{
	ans = max(ans, w);
	if(st == 1)
	{
		if(x == n || pos[x] + r < pos[x + 1]) { ans = max(ans, w); flag = 1; return; }
		
		if(vis[x + 1]) dfs(x + 1, w, r - (pos[x + 1] - pos[x]));
		else
		{
			if(w >= a[x + 1])
			{
				vis[x + 1] = 1;
				dfs(x + 1, w + a[x + 1], r - (pos[x + 1] - pos[x]));

			}
			else { st = -1; dfs(x + 1, w, r - (pos[x + 1] - pos[x])); }
		}
	}
	if(flag == 1) return;
	if(st == -1)
	{
		if(x == 1 || pos[x] - r > pos[x - 1]) { ans = max(ans, w); flag = 1; return; }
		if(vis[x - 1]) dfs(x - 1, w, r - (pos[x] - pos[x - 1]));
		else
		{
			if(w >= a[x - 1])
			{
				vis[x - 1] = 1;
				dfs(x - 1, w + a[x - 1], r - (pos[x] - pos[x - 1]));
			}
			else { st = 1; dfs(x - 1, w, r - (pos[x] - pos[x - 1])); }
		}
	}
	return;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	
	if(15 <= c && c <= 17)
	{
		while (t -- )
		{
			scanf("%d%d", &n, &q);
			for (int i = 1; i <= n; i ++ ) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
			for (int i = 1; i <= n; i ++ ) scanf("%lld", &pos[i]);
			
			for (int i = 1; i <= n; i ++ ) d[i] = max(d[i - 1], a[i] - s[i - 1]);
			// w >= a1
			// w >= a2 - a1
			// w >= a3 - a2 - a1
			for (int i = 1; i <= q; i ++ )
			{
				LL w, x, r;
				scanf("%lld%lld%lld", &w, &x, &r);
				
				int to = upper_bound(pos + 1, pos + n + 1, x + r) - pos - 1;
				if(pos[n] <= x + r) to = n;
				if(pos[1] > x + r) { printf("%lld ", w); continue; }
				
				int m = upper_bound(d + 1, d + to + 1, w) - d - 1;
				if(d[1] > w) { printf("%lld ", w); continue; }
				if(d[to] <= w) m = to;
				printf("%lld ", w + s[m]);
			}
			puts("");
		}
	}
	else
	{
		while (t -- )
		{
			scanf("%d%d", &n, &q);
			for (int i = 1; i <= n; i ++ ) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i], vis[i] = 0;
			for (int i = 1; i <= n; i ++ ) scanf("%lld", &pos[i]);
			
			for (int i = 1; i <= n; i ++ ) d[i] = max(d[i - 1], a[i] - s[i - 1]);
			// w >= a1
			// w >= a2 - a1
			// w >= a3 - a2 - a1
			for (int i = 1; i <= q; i ++ )
			{
				for (int j = 1; j <= n; j ++ ) vis[j] = 0;
				LL w, x, r;
				scanf("%lld%lld%lld", &w, &x, &r);
				ans = w; flag = 0; st = 1;
				if(x < pos[n])
				{
					int p = lower_bound(pos + 1, pos + n + 1, x) - pos;
					//printf("%d\n", p);
					
					if(x + r < pos[p])
					{
						printf("%lld ", w);
						continue;
					}
					r -= (pos[p] - x);
					if(w >= a[p]) { vis[p] = 1; dfs(p, w + a[p], r); }
					else if(p > 1 && pos[p] - r <= pos[p - 1] && w >= a[p - 1])
					{
						st = -1; vis[p - 1] = 1;
						dfs(p - 1, w + a[p - 1], r - (pos[p] - pos[p - 1]));
					}
				}
				printf("%lld ", ans);
			}
			puts("");
		}
	}
	
	return 0;
}
