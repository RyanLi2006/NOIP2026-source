#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int cid;
int n, q;
int a[N], b[N];
vector<int> e[N];
int rt;
int f[N], g[N];
int h[505][505];
bool cut[N];
void dfs(int u, int fa) {
  f[u] = g[u] = 0;
  if (cut[u]) return ;
  int mx = 0, mx2 = 0;
  for (auto v : e[u]) {
    if (v == fa) continue;
    dfs(v, u);
    f[u] = max(f[u], f[v]);
    if (g[v] >= mx)
      mx2 = mx, mx = g[v];
    else if (g[v] > mx2)
      mx2 = g[v];
  }
  g[u] = min((long long)a[u] + mx + mx2, 1ll * b[u]), f[u] = max(f[u], g[u]);
}
int idx = 0, dfn[N], sz[N];
void dfs2(int u, int fa) {
  dfn[u] = ++idx, sz[u] = 1;
  for (auto v : e[u]) {
    if (v == fa) continue;
    dfs2(v, u);
    sz[u] += sz[v];
  }
}
void sol(int u, int fa) {
  cut[u] = 1;
  for (int i = 1; i <= n; i++) {
    if (dfn[u] <= i && i < dfn[u] + sz[u]) {
      dfs(i, 0);
      h[rt][u] = min(h[rt][u], f[u]);
    }
  }
  cut[u] = 0;
  for (auto v : e[u]) {
    if (v == fa) continue;
    sol(v, u);
  }
}
bool vis[N];
int res = 0, dep[N];
vector<int> w;
void dfs3(int u, int fa) {
  if (!vis[u])
    return ;
  res++;
  int id = 0;
  for (auto v : e[u]) {
    if (v == fa || !vis[v]) continue;
    dfs3(v, u);
    if (dep[v] > dep[id])
      id = v;
  }
  dep[u] = dep[id] + 1;
  w.emplace_back(dep[u] - 1);
  res++;
}
inline bool check(int x, int y, int mid) {
  vector<int> vec;
  bool fg = 0;
  for (int i = 1; !fg && i <= n; i++) {
    dfs2(i, 0);
    for (int j = 1; j <= n; j++) {
      if (h[i][j] > mid)
        vec.emplace_back(j), vis[j] = 1;
    }
    if (!vis[i])
      fg = 1;
    else {
      res = 0;
      dfs3(i, 0);
      sort(w.begin(), w.end(), greater<int>());
      int ty = y;
      for (auto nw : w) {
        if (!ty) break;
        res -= nw;
        ty--;
      }
      if (res <= x)
        fg = 1;
      w.clear();
    }
    for (auto x : vec)
      vis[x] = 0, dep[x] = 0;
    vec.clear();
  }
  return fg;
}
void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++)
    cin >> a[i] >> b[i];
  for (int i = 1; i <= n; i++) {
    int x, y;
    cin >> x >> y;
    e[x].emplace_back(y), e[y].emplace_back(x);
  }
  for (int i = 1; i <= n; i++) {
    dfs2(i, 0);
    for (int j = 1; j <= n; j++) h[i][j] = 1e9 + 510;
    sol(rt = i, 0);
  }
  while (q--) {
    int x, y;
    cin >> x >> y;
    int l = 0, r = 1e9;
    while (l <= r) {
      int mid = l + r >> 1;
      if (check(x, y, mid))
        res = mid, r = mid - 1;
      else
        l = mid + 1;
    }
    cout << res << ' ';
  }
  cout << '\n';
}
int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int T;
  cin >> cid >> T;
  while (T--) solve();
  return 0;
}