#include <bits/stdc++.h>
// #define DEBUG
#define fi first
#define se second

using namespace std;
using LL = long long;
bool Mbe;

const int N = 505;
int n, q, zrt, xrt, vis[N], tot, h[N][N];
bool fl[N];
LL a[N], b[N], mn[N][N], wl[N], res, ans;
vector<int> e[N], tmp;

void Get(int u, int fa) {
  tmp.push_back(u);
  for (int v : e[u]) {
    v != fa && (Get(v, u), 1);
  }
}

void Dfs(LL cur) {
  int chs = 0;
  for (int u : tmp) {
    if (fl[u]) continue;
    chs++;
    vector<int> zrr;
    for (int v : e[u]) {
      fl[v] && (zrr.push_back(wl[v]), 1);
    }
    if (zrr.size() < e[u].size() - 1) continue;
    sort(zrr.begin(), zrr.end(), greater<>());
    fl[u] = 1, wl[u] = min(a[u] + (zrr.size() ? zrr[0] : 0) + (zrr.size() > 1 ? zrr[1] : 0), b[u]);
    Dfs(max(cur, wl[u])), fl[u] = 0;
  }
  if (!chs) {
    mn[zrt][xrt] = min(mn[zrt][xrt], cur);
  }
}

void Calc(int rt) {
  xrt = rt, Dfs(0);
}

void Init(int u, int fa) {
  h[zrt][u] = h[zrt][fa] + 1;
  tmp.clear(), Get(u, fa);
  fl[fa] = 1, wl[fa] = 0, Calc(u), fl[fa] = 0;
  for (int v : e[u]) {
    v != fa && (Init(v, u), 1);
  }
}

void Getans(int u, int fa) {
  if (!vis[u]) {
    res = max(res, mn[zrt][u]);
    return;
  }
  for (int v : e[u]) {
    v != fa && (Getans(v, u), 1);
  }
}

void Walk(int u, int c1, int c2) {
  tot += !vis[u]++, res = 0, Getans(zrt, 0), ans = min(ans, res);
  if (tot == n) return;
  if (c1) {
    for (int v : e[u]) {
      !fl[v] && (Walk(v, c1 - 1, c2), 1);
    }
  }
  if (c2) {
    for (int i = 1; i <= n; i++) {
      if (!vis[i]) continue;
      bool hv = 0;
      for (int j : e[i]) hv |= !fl[j];
      hv && (Walk(i, c1, c2 - 1), 1);
    }
  }
  tot -= !--vis[u];
}

void Solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i] >> b[i], e[i].clear();
  }
  for (int i = 1, u, v; i < n; i++) {
    cin >> u >> v;
    e[u].push_back(v), e[v].push_back(u);
  }
  for (int i = 1; i <= n; i++) {
    fill(mn[i] + 1, mn[i] + n + 1, 1e18);
    zrt = i, Init(i, 0);
  }
  for (int c1, c2; q; q--) {
    cin >> c1 >> c2, ans = 1e18;
    for (int i = 1; i <= n; i++) {
      zrt = i, Walk(i, c1, c2);
    }
    cout << ans << " ";
  }
  cout << "\n";
}

bool Med;
int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);

  int tid, t;
  for (cin >> tid >> t; t; t--) Solve();

#ifdef DEBUG
  cerr << clock() << "ms, " << abs(&Mbe - &Med) / 1048576.0 << "MB";
#endif
  return 0;
}