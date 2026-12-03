#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr int inf = 1E9;

void solve() {
  int n, q;
  std::cin >> n >> q;

  std::vector<int> a(n), b(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i] >> b[i];
  }

  std::vector<std::vector<int>> adj(n);
  for (int i = 0; i < n - 1; i++) {
    int u, v;
    std::cin >> u >> v;
    u--;
    v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  while (q--) {
    int w, r;
    std::cin >> w >> r;

    int ans = inf;
    for (int rt = 0; rt < n; rt++) {
      std::vector<int> deg(n);
      for (int i = 0; i < n; i++) {
        deg[i] = adj[i].size();
      }
      std::priority_queue<std::array<int, 2>, std::vector<std::array<int, 2>>, std::greater<std::array<int, 2>>> h;
      for (int i = 0; i < n; i++) {
        if (i != rt && deg[i] == 1) {
          h.push({std::min(a[i], b[i]), i});
        }
      }
      std::vector<std::array<int, 2>> f;
      std::vector<std::vector<int>> c(n);
      while (!h.empty()) {
        auto [v, x] = h.top();
        h.pop();
        f.push_back({v, x});
        for (auto y : adj[x]) {
          c[y].push_back(v);
          if (y != rt && (--deg[y] == 1)) {
            if (c[y].size() == 1) {
              h.push({std::min(a[y] + c[y][0], b[y]), y});
            } else {
              h.push({std::min<i64>(i64(a[y]) + c[y][0] + c[y][1], b[y]), y});
            }
          }
        }
      }
      std::vector<bool> vis(n, 1);
      int mx = 0, cur = (n - 1) * 2;
      for (int i = 0; i <= f.size(); i++) {
        std::vector<int> d(n), son(n, -1);
        auto dfs = [&](auto self, int x, int p) -> void {
          d[x] = 0;
          for (auto y : adj[x]) {
            if (y == p || !vis[y]) {
              continue;
            }
            self(self, y, x);
            if (son[x] == -1 || d[y] > d[son[x]]) {
              son[x] = y;
              d[x] = d[y] + 1;
            }
          }
        };
        dfs(dfs, rt, -1);
        std::vector<int> res;
        auto dfs1 = [&](auto self, int x, int p, int t) -> void {
          if (x == t) {
            res.push_back(d[x] + (x != rt));
          }
          if (son[x] != -1) {
            self(self, son[x], x, t);
          }
          for (auto y : adj[x]) {
            if (y == p || y == son[x] || !vis[y]) {
              continue;
            }
            self(self, y, x, y);
          }
        };
        dfs1(dfs1, rt, -1, rt);
        std::sort(res.begin(), res.end(), std::greater<int>());
        int tot = cur;
        for (int i = 0; i <= std::min<int>(r, res.size() - 1); i++) {
          tot -= res[i];
        }
        if (tot <= w) {
          ans = std::min(ans, mx);
        }
        if (i < f.size()) {
          auto [v, x] = f[i];
          cur -= 2;
          vis[x] = false;
          mx = std::max(mx, v);
        }
      }
    }
    std::cout << ans << " ";
  }
  std::cout << "\n";
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int c, t;
  std::cin >> c >> t;

  while (t--) {
    solve();
  }

  return 0;
}