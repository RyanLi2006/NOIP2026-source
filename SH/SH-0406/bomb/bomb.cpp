#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;
int C , n , q , a[200005] , b[200005] , ux[200005] , vx[200005] , fa[200005] , deg[200005] , p[200005] , f[200005];
vector<int> g[200005];
bool c[200005];
int search(int u)
{
	return (fa[u] == u) ? u : fa[u] = search(fa[u]);
}
bool check(int r)
{
	iota(fa + 1 , fa + n + 1 , 1);
	for (int i = 1; i <= n; i++) deg[i] = p[i] = 0;
	for (int i = 1; i < n; i++) deg[ux[i]] ++ , deg[vx[i]] ++;
	for (int i = 1; i < n; i++)
		if (c[ux[i]] && c[vx[i]])
			fa[search(ux[i])] = search(vx[i]) , p[ux[i]] ++ , p[vx[i]] ++;
	for (int i = 1; i < n; i++)
		for (int j = i + 1; j <= n; j++)
			if (c[i] && c[j] && search(i) != search(j)) return false;
	int sum = 0;
	for (int i = 1; i <= n; i++)
		if (c[i]) sum += max(0 , p[i] - 2);
	return (sum <= r);
}
void solve()
{
	scanf("%d%d" , &n , &q);
	for (int i = 1; i <= n; i++) scanf("%d%d" , &a[i] , &b[i]);
	for (int i = 1; i <= n; i++) g[i].clear();
	for (int i = 1; i < n; i++)
	{
		int u , v; scanf("%d%d" , &u , &v);
		g[u].push_back(v);
		g[v].push_back(u);
		ux[i] = u , vx[i] = v;
	}
	while (q --)
	{
		int w , r; scanf("%d%d" , &w , &r);
		int ans = 2e9;
		for (int i = 0; i < (1 << n); i++)
		{
			if (__builtin_popcount(i) > w + 1) continue;
			for (int j = 1; j <= n; j++) c[j] = i >> j - 1 & 1;
			if (!check(r)) continue;
			for (int j = 1; j <= n; j++) f[j] = 0;
			for (int j = 1; j < n; j++)
			{
				if (c[ux[j]]) deg[vx[j]] --;
				if (c[vx[j]]) deg[ux[j]] --;
			} 
			int maxn = 0;
			while (true)
			{
				int p = -1;
				for (int j = 1; j <= n; j++)
				{
					if (!c[j] && deg[j] <= 1)
					{
						p = j;
						break;
					}
				}
				if (p == -1) break;
				c[p] = true;
				int max1 = 0 , max2 = 0;
				for (int j : g[p])
				{
					if (!c[j]) deg[j] --;
					else
					{
						if (f[j] > max1) max2 = max1 , max1 = f[j];
						else if (f[j] > max2) max2 = f[j];
					}
				}
				f[p] = min(a[p] + max1 + max2 , b[p]);
				maxn = max(maxn , f[p]);
			}
			ans = min(ans , maxn);
		}
		printf("%d " , ans);
	}
	printf("\n");
}
int main()
{
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int t; cin >> C >> t;
	while (t --) solve();
	return 0;
}
