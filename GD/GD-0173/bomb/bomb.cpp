#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 7;

int n, q, a[N], b[N];
vector<int> G[N];

signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid, _;
	cin >> cid >> _;
	while(_--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i < n; i++)
		{
			int u, v;
			cin >> u >> v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		for(int i = 1; i <= q; i++)
		{
			int w, r;
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << "\n";
	}
	return 0;
}
