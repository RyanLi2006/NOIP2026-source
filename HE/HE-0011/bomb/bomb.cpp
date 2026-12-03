#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 1;
int C, T, n, q, a[N], b[N], ans;
vector<int> g[N];
bool vis[N];
int v[N], x[N];
void DFS(int u, int w, int r)
{
	if (!w)
	{
		int cur = 0;
		for (int i = 1; i <= n; i++)
			if (!vis[i])
				v[++cur] = i;
		do
		{
			memset(x, -1, sizeof x);
			for (int i = 1; i <= n; i++)
				if (vis[i])
					x[i] = 0;
			int cnt = 0, mx = 0;
			for (int i = 1; i <= cur; i++)
			{
				for (int j: g[v[i]])
					if (x[j] == -1) cnt++;
				if (cnt > 1)
				{
					mx = 0x3f3f3f3f;
					break;
				}
				int b1 = 0, b2 = 0;
				for (int j: g[v[i]])
				{
					if (x[j] == -1) continue;
					if (x[j] > b1) b2 = b1, b1 = x[j];
					else if (x[j] > b2) b2 = x[j];
				}
				x[v[i]] = min(a[v[i]] + b1 + b2, b[v[i]]);
				mx = max(mx, x[v[i]]);
			}
			ans = min(ans, mx);
		}
		while (next_permutation(v + 1, v + cur + 1));
		return;
	}
	for (int v: g[u])
	{
		bool t = vis[v];
		vis[v] = true;
		DFS(v, w - 1, r);
		vis[v] = t;
	}
	for (int i = 1; i <= n && r; i++)
		if (vis[i])
			DFS(i, w, r - 1);
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> C >> T;
	while (T--)
	{
		for (int i = 1; i <= n; i++)
			g[i].clear();
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i] >> b[i];
		for (int i = 1, u, v; i < n; i++)
		{
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q--)
		{
			int w, r;
			cin >> w >> r;
			ans = 0x3f3f3f3f;
			for (int i = 1; i <= n; i++)
			{
				vis[i] = true;
				DFS(i, w, r);
				vis[i] = false;
			}
			cout << ans << ' ';
		}
		cout << endl;
	}
	return 0;
}
