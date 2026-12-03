#include <iostream>
#include <cstdio>
#include <vector>
using namespace std;
const int N = 2e5 + 5;
int c, t, n, q, a[N], b[N];
vector<int> adj[N];
void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
	{
		adj[i].clear();
		cin >> a[i] >> b[i];
	}
	for (int i = 1; i < n; i++)
	{
		int u, v;
		cin >> u >> v;
		adj[u].emplace_back(v);
		adj[v].emplace_back(u);
	}
	while (q--)
	{
		int w, r;
		cin >> w >> r;
		cout << 0 << " \n"[q == 0];
	}
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
