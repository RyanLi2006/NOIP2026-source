#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 1e5 + 5;
int c, t, n, q, a[N], b[N], f[N], g[N];
vector<int> e[N];
inline void dfs(int u, int fa) {
   vector<int> t;
   for (auto v : e[u]) {
      if (v == fa) continue;
      dfs(v, u), t.push_back(g[v]);
   }
   sort(t.rbegin(), t.rend());
   int x = 0, y = 0;
   if (t.size()) x = t[0];
   if (t.size() > 1) y = t[1];
   f[u] = min(f[u], a[u] + x + y);
}
signed main() {
   freopen("bomb.in", "r", stdin);
   freopen("bomb.out", "w", stdout);
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   cin >> c >> t;
   while (t--) {
      cin >> n >> q;
      for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
      for (int i = 1, u, v; i < n; i++) cin >> u >> v, e[u].push_back(v), e[v].push_back(u);
      for (int i = 1; i <= n; i++) f[i] = b[i];
      for (int i = 1; i <= n; i++) {
         for (int j = 1; j <= n; j++) g[j] = 0;
         dfs(i, 0);
      }
      sort(f + 1, f + n + 1, greater<int>());
      for (int i = 1, w, r; i <= q; i++) cin >> w >> r, cout << f[w + 2] << " ";
      cout << "\n";
   }
   return 0;
}