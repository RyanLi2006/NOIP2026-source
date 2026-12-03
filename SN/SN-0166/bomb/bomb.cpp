#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pil = pair<int, ll>;

constexpr int N = 2e5 + 5;
int n, q;
ll a[N], b[N];
vector<int> G[N];

constexpr int maxn = 12;
bool adj[maxn][maxn];
constexpr int W = 22, R = 12;
bool f[1 << maxn][maxn][W + 1][R + 1];
bool comp[1 << maxn];

bool ban[maxn];
ll X[maxn], ans;
bool vis[maxn];
void dfs(ll res) {
  vector<int> cand;
  for (int i = 0; i < n; i++) {
    if (ban[i] || vis[i]) continue;
    int p = 0;
    for (int t : G[i]) {
      if (ban[t] || vis[t]) continue;
      p++;
    }
    if (p <= 1) cand.push_back(i);
  }
  if (!cand.size()) ans = min(ans, res);
  for (int u : cand) {
    vis[u] = true;
    vector<int> adj;
    for (int t : G[u]) {
      if (ban[t] || !vis[t]) continue;
      adj.push_back(X[t]);
    }
    sort(adj.begin(), adj.end(), greater<int>());
    ll val = a[u];
    for (int i = 0; i < 2 && i < adj.size(); i++) {
      val += adj[i];
    }
    X[u] = min(val, b[u]);
    dfs(max(res, X[u]));
    vis[u] = false, X[u] = 0;
  }
}

void solve() {
  cin >> n >> q;
  for (int i = 0; i < n; i++) {
    cin >> a[i] >> b[i];
    G[i].clear();
  }
  memset(adj, 0, sizeof(adj));
  for (int i = 1; i < n; i++) {
    int u, v; cin >> u >> v; u--, v--;
    adj[u][v] = adj[v][u] = true;
    G[u].push_back(v), G[v].push_back(u);
  }
  memset(f, 0, sizeof(f));
  for (int S = 1; S < 1 << n; S++) {
    int w = __builtin_popcount(S);
    for (int u = 0; u < n; u++) {
      for (int v = u + 1; v < n; v++) {
        w -= ((S >> u & 1) && (S >> v & 1) && adj[u][v]);
      }
    }
    comp[S] = w == 1;
    if (!comp[S]) continue;
    if (__builtin_popcount(S) == 1) f[S][__lg(S)][0][0] = true;
  }
  for (int w = 0; w < W; w++) {
    for (int r = 0; r < R; r++) {
      for (int S = 1; S < 1 << n; S++) {
        for (int c = 0; c < n; c++) {
          if (!f[S][c][w][r]) continue;
          for (int d : G[c]) {
            f[S | (1 << d)][d][w + 1][r] |= f[S][c][w][r];
          }
          for (int k = 0; k < n; k++) {
            if (S >> k & 1) {
              f[S][k][w][r + 1] |= f[S][c][w][r];
            }
          }
        }
      }
    }
  }
  while (q--) {
    int w, r; cin >> w >> r;
    w = min(w, W), r = min(r, R);
    ans = 1e18;
    for (int S = 1; S < 1 << n; S++) {
      bool ok = false;
      for (int k = 0; k < n; k++) {
        ok |= f[S][k][w][r];
      }
      if (ok) {
        for (int k = 0; k < n; k++) {
          ban[k] = S >> k & 1;
        }
        memset(X, 0, sizeof(X));
        dfs(0);
      }
    }
    cout << ans << " \n"[q == 0];
  }
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr), cout.tie(nullptr);

  int task, tests; cin >> task >> tests;
  while (tests--) {
    solve();
  }
}
// g++ -o bomb bomb.cpp -O2 -std=c++14 -fsanitize=undefined,address