#include <bits/stdc++.h> 

using namespace std;

const int N = 2e5 + 5;

int n, m, c, t, q, a[N], b[N];

vector<int> G[N];

int main()
{
//	freopen("bomb.in", "r", stdin);
//	freopen("bomb.out", "w", stdout);
//	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
		int u, v;
		for (int i = 1; i <= n; i++)
		{
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		while (q--)
		{
			int w, r;
			cin >> w >> r;
			 
		}
	}
	
	return 0;
}
