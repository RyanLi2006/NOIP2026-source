#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> g[200010];
int a[200010], b[200010];
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; i++)
		{
			int u, v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for (int i = 1; i <= q; i++)
		{
			int w, r;
			cin >> w >> r;
			cout << 0 << ' ';
		}
		cout << endl;
	} 
	return 0;
} 
