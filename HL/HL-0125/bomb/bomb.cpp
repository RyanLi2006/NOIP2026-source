#include <bits/stdc++.h>

using namespace std;

constexpr int N = 12;
constexpr int Q = 10;

int testcase, test, n, q, a[N + 1], b[N + 1], u[N], v[N], w[Q + 1], r[Q + 1];
vector<int> edge[N + 1];
bool ins[N + 1], vis[N + 1];

inline void dfs(int node) {
	
}

bool judge(int s, int w, int r) {
	for (int i = 1; i <= n; i++)
		ins[i] = s >> i - 1 & 1, vis[i] = false;
	bool flag = false;
	for (int i = 1; i <= n; i++)
		if (vis[i]) {
			if (flag)
				return false;
			flag = true;
			dfs(i);
		}
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	freopen("bomb.in", "r", stdin);
//	freopen("bomb.out", "w", stdout);
	cin >> testcase >> test;
	while (test--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i] >> b[i];
			edge[i].clear();
		}
		for (int i = 1; i < n; i++) {
			cin >> u[i] >> v[i];
			edge[u[i]].push_back(v[i]);
			edge[v[i]].push_back(u[i]);
		}
		for (int i = 1; i <= q; i++) {
			cin >> w[i] >> r[i];
			int ans = INT_MAX;
			for (int j = 0; j < 1 << n; j++)
				if (judge(j, w[i], r[i]))
					ans = min(ans, minv[(1 << n) - 1 xor j]);
			cout << ans << '\n';
		}
	}
	return 0;
} 
