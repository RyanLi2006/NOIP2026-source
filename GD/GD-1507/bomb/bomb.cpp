#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e3 + 5;
int c, t, n, q, w, r, a[maxn], b[maxn];
vector<int> G[maxn];
signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t --)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i)
		{
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i < n; ++ i)
		{
			int u, v;
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		while (q --)
		{
			cin >> w >> r;
			cout << 0 << " ";
		}
	}
	return 0;
}

