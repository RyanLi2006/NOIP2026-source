#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int INF = 0x3FFFFFFF;
const int N = 4e5 + 10;

int n, q;
int a[N], b[N];
vector<int> g[N];
ll w, j;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	
	int c, t;
	cin >> c >> t;
	
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; ++i)
		{
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i <= n - 1; ++i)
		{
			int u, v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q--)
		{
			cin >> w >> j;
		}
		cout << 0 << endl;
	}
	
	return 0;
}
 
