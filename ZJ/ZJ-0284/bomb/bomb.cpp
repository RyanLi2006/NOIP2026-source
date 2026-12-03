#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
const i32 inf32 = 1e9;
const i64 inf64 = 2e18;
void solve(i32 _);
signed main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  i32 c, T;
  std::cin >> c >> T;
  while (T--) solve(c);
  return 0;
}
void solve(i32 _) {
  i32 n, q;
  std::cin >> n >> q;
  std::vector<i64> a(n + 2, 0), b(n + 2, 0);
  for (i32 i = 1; i <= n; i++) std::cin >> a[i] >> b[i];
  std::vector<std::vector<i32>> g(n + 2);
  for (i32 i = 1, u, v; i < n; i++) {
    std::cin >> u >> v;
    g[u].push_back(v), g[v].push_back(u);
  }
  while (q--) {
    i32 w, r;
    std::cin >> w >> r;
    i64 ans = inf64;
    for (i32 ma = 1; ma < (1 << n); ma++) {
      if (__builtin_popcount(ma) >= w + r + 1) continue;
      std::vector<char> vis(n + 2, 0);
      auto dfs = [&](auto&& self, i32 u, i32 fa) -> void {
        vis[u] = 1;
        for (i32 v : g[u]) {
          if (v == fa or ((ma >> (u - 1)) & 1) == 0) continue;
          self(self, v, u);
        }
      };
      i32 cnt = 0;
      for (i32 i = 1; i <= n; i++) {
        if (not vis[i] and ((ma >> (i - 1)) & 1)) dfs(dfs, i, 0), cnt++;
      }
      if (cnt >= r) continue;
      std::vector<i64> tmpa = a;
      for (i32 i = 1; i <= n; i++) 
        if ((ma >> (i - 1)) & 1) tmpa[i] = 0;
      i64 ret = 0;
      std::vector<p64> tmp;
      for (i32 i = 1; i <= n; i++) 
        if (((ma >> (i - 1)) & 1) == 0) tmp.push_back({tmpa[i], i});
      std::sort(tmp.begin(), tmp.end(), std::greater<p64>());
      for (auto& [x, u] : tmp) {
        i64 mx = 0, sec = 0;
        for (i32 v : g[u]) {
          if (tmpa[v] > mx) sec = mx, mx = tmpa[v];
          else if (tmpa[v] > sec) sec = tmpa[v];
        }
        tmpa[u] = std::min((i64)b[u], tmpa[u] + mx + sec);
        ret = std::max(ret, tmpa[u]);
      }
      ans = std::min(ans, ret);
    }
    std::cout << ans << endl;
  }
}
// g++ -O2 -std=c++14 -static -o bomb bomb.cpp -Wall -Wextra -Wconversion