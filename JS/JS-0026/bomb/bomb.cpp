#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using i64 = long long;

namespace C1 {
  const int N = 13;
  const i64 inf = 1e18;
  int n, q; i64 a[N], b[N];
  vector<int> e[N], t[N], p[N]; int f[N];
  int find(int x) { while (x != f[x]) x = f[x] = f[f[x]]; return x; }
  int ct[N]; bool vis[N][1 << 12];
  i64 dp[N];
  void dfs2(int u, int ff) {
    i64 mx = 0, mx2 = 0;
    for (int v : t[u]) {
      dfs2(v, u);
      if (dp[v] > mx) mx2 = mx, mx = dp[v];
      else if (dp[v] > mx2) mx2 = dp[v];
    }
    dp[u] = min(a[u] + mx + mx2, b[u]);
  }
  i64 dfs(int u, int w, int r, int st) {
    if (vis[u][st]) return inf;
    vis[u][st] = 1;

      i64 sum = 0;
      F(i, 1, n) f[i] = i;
      F(i, 1, n) for (int j : e[i])
        if (!ct[i] && !ct[j]) t[i].push_back(j), f[find(i)] = find(j);
      F(i, 1, n) p[find(i)].push_back(i);
      F(i, 1, n) if (!ct[i]) {
        i64 tmp = inf;
        for (int j : p[i])
          dfs2(j, 0), tmp = min(tmp, dp[j]);
        sum += tmp;
      }
      F(i, 1, n) t[i].clear(), p[i].clear();

    i64 res = sum;
    if (w) {
      for (int v : e[u]) {
        int ts = st; if (!ct[v]) ts ^= 1 << v - 1;
        ++ct[v], res = min(res, dfs(v, w - 1, r, ts)), --ct[v];
      }
    }
    if (r) {
      F(v, 1, n) if (ct[v]) res = min(res, dfs(v, w, r - 1, st));
    }
    return res;
  }
  void mian() {
    cin >> n >> q;
    F(i, 1, n) cin >> a[i] >> b[i];
    F(i, 1, n - 1) { int u, v; cin >> u >> v, e[u].push_back(v), e[v].push_back(u); }
    while (q--) {
      int w, r; cin >> w >> r;
      i64 ans = inf;
      F(u, 1, n) {
        ans = min(ans, dfs(u, w, r, 1 << u - 1));
        F(i, 1, n) F(j, 0, (1 << n) - 1) vis[i][j] = 0;
      }
      cout << ans << " ";
    }
    cout << "\n";
  }
}

void mian(int cid, int tid) {
  if (cid == 1 || cid == 2) C1::mian();
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int c, ct; cin >> c >> ct;
  F(i, 1, ct) mian(c, i);
  return 0;
}