#include<bits/stdc++.h>

#define int long long

using namespace std;

int dp[4105][15][25];
bool vis[4105][15][25];
vector<int> to[15];

int dfs(int x, int y, int z) {
	if (!((x >> (y - 1)) & 1)) return 1e18;
	vis[x][y][z] = 1;
	dp[x][y][z] = 1e18;
}

signed main() {
	int _;
	cin >> _ >> _;
	while (_--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) to[i].clear();
		for (int i = 1; i < n; i++) {
			int u, v;
			cin >> u >> v;
			to[u].push_back(v);
			to[v].push_back(u);
		}
		memset(vis, 0, sizeof(vis));
		for (int i = 1; i < (1 << n); i++)
			for (int j = 1; j <= n; j++)
				if ((i >> (j - 1)) & 1)
					for (int k = 0; k <= 24; k++) dfs(i, j, k);
		while (q--) {
			int w, r;
			cin >> w >> r;
			r = min(r, 24ll);
			for (int i = 1; i < (1 << n); i++)
				for (int j = 1; j <= n; j++)
					if (((i >> (j - 1)) & 1) and dp[i][j][r] <= w) {
					}
		}
	}
}