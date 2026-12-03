#include <bits/stdc++.h>
using namespace std;

int a[200005], b[200005];
vector <int> g[200005];
bool book[200005];
int ans;
int n, q;
void dfs(int x, int w, int r)
{
	if (w == 0 && r == 0)
	{
		int xx = 0;
		for (int i = 1; i <= n; i++)
		{
			if (book[i]) continue;
			int maxn, maxs;
			maxn = maxs = 0;
			for (int j = 0; j < g[i].size(); j++)
			{
				if (book[j]) continue;
				if (maxn <= a[j])
				{
					maxs = maxn;
					maxn = a[j];
				}
				else if (maxn > a[j] && maxs < a[j])
				{
					maxs = a[j];
				}
			}
			xx = max(xx, min(b[i], a[i] + maxn + maxs));
		}
		ans = min(xx, ans);
		return;
	}
	if (w != 0)
	{
		for (int i = 0; i < g[x].size(); i++)
		{
			bool yx = book[g[x][i]];
			book[g[x][i]] = 1;
			dfs(i, w - 1, r);
			book[g[x][i]] = yx;
		}
	}
	if (r != 0)
	{
		for (int i = 1; i <= n; i++)
		{
			if (book[i])
			{
				dfs(i, w, r - 1);
			}
		}
	}
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i <= n; i++) g[i].clear();
		for (int i = 1; i < n; i++)
		{
			int u, v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q--)
		{
			ans = 0x3f3f3f3f3f3f3f3f;
			int w, r;
			cin >> w >> r;
			for (int i = 1; i <= n; i++)
			{
				book[i] = 1;
				dfs(i, w, r);
				book[i] = 0;
			}
			cout << ans << ' ';
		}
		cout << '\n'; 
	}
	return 0;
}
