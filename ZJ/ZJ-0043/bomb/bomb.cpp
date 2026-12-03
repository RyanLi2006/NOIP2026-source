#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 2e5 + 5;
constexpr int inf = 1e9;

int sub_id, T;

int n, q, a[N], b[N], deg[N], chk[N], real_x[N], dis[N], used[N];
vector<int> G[N];

void solve(int target) {
  for (int i = 1; i <= n; ++i) {
    chk[i] = 1;
    used[i] = 0;
    deg[i] = G[i].size();
  }
  queue<int> q;
  for (int i = 1; i <= n; ++i) {
    if (deg[i] <= 1) {
      q.push(i);
      used[i] = 1;
      // chk[i] = -2;
    }
  }
  while (!q.empty()) {
    int u = q.front();
    q.pop();
    int mx = 0, smx = 0;
    for (int x : G[u]) {
      if (chk[x] < 0) {
        if (real_x[x] > mx) {
          smx = mx;
          mx = real_x[x];
        } else if (real_x[x] > smx) {
          smx = real_x[x];
        }
      } else {
        if (!used[x] && --deg[x] <= 1) {
          q.push(x);
          used[x] = 1;
        }
      }
    }
    real_x[u] = a[u];
    real_x[u] = min(b[u], real_x[u] + mx);
    real_x[u] = min(b[u], real_x[u] + smx);
    if (real_x[u] > target) {
      real_x[u] = 0;
      chk[u] = -1;
    } else {
      chk[u] = -2;
    }
  }
}

void solve_main() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) {
    G[i].clear();
    cin >> a[i] >> b[i];
    a[i] = min(a[i], b[i]);
  }
  for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    G[u].push_back(v);
    G[v].push_back(u);
  }
  for (int ca = 1; ca <= q; ++ca) {
    int w, w_s;
    cin >> w >> w_s;

    int l = 0, r = inf;
    while (l <= r) {
      int mid = (l + r) >> 1;
      solve(mid);
      // int cnt = 0;

      // for (int i = 1; i <= n; ++i) {
      //   dis[i] = 0;
      // }
      int mx_dis = -1, rt = 0, cnt_k = 0;
      auto dfs = [&](auto&& self, int u, int fa, int lst) -> void {
        if (chk[u] == -1) {
          if (dis[u] > mx_dis) {
            mx_dis = dis[u];
            rt = u;
          }
          cnt_k += lst * 2;
          lst = 0;
        }
        for (int v : G[u]) {
          if (v == fa) continue;
          dis[v] = dis[u] + 1;
          self(self, v, u, lst + 1);
          lst = 0;
        }
      };

      for (int i = 1; i <= n; ++i) {
        if (chk[i] == -1) {
          dfs(dfs, i, -1, 0);
          break;
        }
      }
      if (rt == 0) {
        r = mid - 1;
        continue;
      }
      cnt_k = 0;
      dfs(dfs, rt, -1, 0);
      if (w <= cnt_k - mx_dis) {
        r = mid - 1;
      } else {
        l = mid + 1;
      }
    }
    cout << l << ' ';
  }
  cout << '\n';
}

int main() {
  assert(freopen("bomb.in", "r", stdin));
  assert(freopen("bomb.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> sub_id >> T;
  while (T--) {
    solve_main();
  }
  return 0;
}