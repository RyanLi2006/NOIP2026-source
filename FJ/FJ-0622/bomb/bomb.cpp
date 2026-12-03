#include <bits/stdc++.h>

constexpr int N = 2e5 + 10;
int n, a[N], b[N], leaf;
bool p[N], vis[N];
std::vector<int> G[N];

bool check(int t, int c) {
	std::queue<int> q;
	q.emplace(t);
	
	std::fill_n(vis + 1, n, false);
	
	int cnt = 0;
	while (!q.empty()) {
		int u = q.front();
		q.pop();
		
		if (vis[u]) continue;
		vis[u] = true;
		cnt++;
		
		for (int v : G[u]) {
			if (p[v]) q.emplace(v);
		}
	}
	
	return cnt == c;
}

void dfs1(int u, int fa) {
	bool has = false;
	for (int v : G[u]) {
		if (v == fa) continue;
		
		has = true;
		dfs1(v, u);
	}
	
	if (!has) leaf = u;
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  
  std::cin.tie(nullptr)->sync_with_stdio(false);
  
  int cid, T;
  std::cin >> cid >> T;
  
  while (T--) {
  	int q;
  	std::cin >> n >> q;
  	
  	for (int i = 1; i <= n; i++) std::cin >> a[i] >> b[i];
  	for (int i = 1; i < n; i++) {
  		int u, v;
  		std::cin >> u >> v;
  		G[u].emplace_back(v), G[v].emplace_back(u);
		}
		
		while (q--) {
			int w, r;
			std::cin >> w >> r;
			
			int ans = 1e9;
			for (int mask = 0; mask < 1 << n; mask++) {
				int t = 0;
				for (int i = 1; i <= n; i++) {
					p[i] = mask >> (i - 1) & 1;
					if (p[i]) t = i;
				}
				
				if (!t || !check(t, __builtin_popcount(mask))) continue;
				
				dfs1(t, 0);
				ans = std::min(ans, leaf - __builtin_popcount(mask));
			}
			
			std::cout << ans << " \n"[!q];
		}
	}
}

