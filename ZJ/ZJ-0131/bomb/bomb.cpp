#include <bits/stdc++.h>
using namespace std;
const int N = 500, inf = 0x3f3f3f3f;
int n, q, a[N + 5], b[N + 5], S, cnt[N + 5], sz[N + 5];
vector<int> G[N + 5];
bool vi[N + 5];
int fa[N + 5], dfn[N + 5], dfn_cnt;
void dfs(int u, int ft) {
  fa[u] = ft, sz[u] = 1, dfn[u] = ++dfn_cnt;
  cnt[u] = S >> (u - 1) & 1;
  for (auto& v : G[u]) if (v != ft) {
    dfs(v, u);
    cnt[u] += cnt[v];
    sz[u] += sz[v];
  }
}
bool in(int x, int y) {
  return dfn[y] >= dfn[x] && dfn[y] <= dfn[x] + sz[x] - 1;
}
int ans[N + 5][N + 5], w[N + 5];
bool ok[N + 5];
void cls() {
  for (int i = 1; i <= n; i++) {
    a[i] = b[i] = cnt[i] = sz[i] = 0;
    G[i].clear();
    vi[i] = 0;
    fa[i] = dfn[i] = 0;
  }
}
int calc(int u) {
  for (int i = 1; i <= n; i++) ok[i] = 0, w[i] = 0;
  int res = 0;
  while (true) {
    bool flag = 0;
    for (int i = 1; i <= n; i++) {
      if (!in(u, i) || ok[i]) continue ;
      int cnt = 0, mx = 0, se = 0;
      for (auto& v : G[u]) {
        cnt += !ok[v];
        if (ok[v]) {
          if (w[v] > mx) se = mx, mx = w[v];
          else if (w[v] > se) se = w[v];
        }
      }
      if (cnt <= 1 || i == u) {
        ok[i] = 1;
        w[i] = min(b[i], a[i] + mx + se);
        res = max(res, w[i]);
        flag = 1;
      }
    }
    if (!flag) break ;
  }
  return res;
}
void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
  for (int i = 1, u, v; i < n; i++) {
    cin >> u >> v;
    G[u].push_back(v), G[v].push_back(u);
  }
  for (int i = 0; i <= n; i++)
    for (int j = 0; j <= n; j++)
      ans[i][j] = inf;
  for (int r = 1; r <= n; r++) {
    for (S = 1; S < (1 << n); S++) if (S >> (r - 1) & 1) {
      for (int i = 1; i <= n; i++) vi[i] = 0, fa[i] = 0, dfn[i] = 0, sz[i] = cnt[i] = 0;
      dfn_cnt = 0;
      dfs(r, 0);
      int tot = 0, x, y, now = 0;
      for (int i = 1; i <= n; i++) {
        if (cnt[i] == 0 && cnt[fa[i]] != 0) {
          vi[fa[i]] = 1;
          tot += sz[i];
          now += calc(i);
        }
        if (cnt[i] == 1 && sz[i] == 1) vi[i] = 1;
      }
      x = n - tot, y = 0;
      for (int i = 1; i <= n; i++) y += vi[i], vi[i] = 0;
      --y;
      ans[x][y] = min(ans[x][y], now);
      // cerr << x << ' ' << y << ' ' << now << '\n';
    }
  }
  int x, y, z;
  while (q--) {
    cin >> x >> y; ++x;
    z = inf;
    for (int i = 0; i <= x; i++)
      for (int j = 0; j <= y; j++)
        z = min(z, ans[i][j]);
    cout << z << ' ';
  }
  cout << '\n';
  cls();
}
int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t;
  while (t--) solve();
  return 0;
} // g++ bomb.cpp -o bomb -std=c++14 -O2 -static -Wall -Wextra