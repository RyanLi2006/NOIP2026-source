#include <bits/stdc++.h>
using namespace std;

#define endl '\n'

namespace bf {
  bool state[1 << 12][13][25][12];
  void solve(int n, int q) {
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i] >> b[i];
    vector<vector<int>> g(n);
    for (int i = 1; i < n; i++) {
      int u, v; cin >> u >> v, u--, v--;
      g[u].push_back(v), g[v].push_back(u);
    }
    auto calc = [&](int start) {
      vector<int> deg(n), vis(n), cur(n);
      using info = pair<int, vector<int>>;
      set<pair<int, vector<int>>> state;
      vector<int> empty(n);
      queue<pair<int, vector<int>>> q;
      q.push({start, empty}), state.insert({start, empty});

      int ret = 2e9;
      while (!q.empty()) {
        auto [s, vec] = q.front(); q.pop();

        if (s + 1 == (1 << n)) {
          ret = min(ret, *max_element(vec.begin(), vec.end()));
          continue;
        }
        for (int i = 0; i < n; i++) if (!(s >> i & 1)) {
          int mx = 0, sec = 0, cnt = 0;
          for (int j : g[i]) {
            if (!(s >> j & 1)) cnt++;
            if (vec[j] > mx) sec = mx, mx = vec[j];
            else sec = max(sec, vec[j]);
          }
          if (cnt > 1) continue;
          auto nxt = vec;
          nxt[i] = min((int64_t)a[i] + mx + sec, (int64_t)b[i]);
          info _ = {s | 1 << i, nxt};
          if (state.find(_) == state.end()) {
            q.push(_), state.insert(_);
          }
        }
      }

      return ret;
    };


    vector<int> val(1 << n);
    for (int i = 1; i < 1 << n; i++) val[i] = calc(i);

    while (q--) {
      int w, r; cin >> w >> r, w = min(w, n), r = min(r, 2 * n);
      queue<tuple<int, int, int, int>> q;
      for (int i = 0; i < n; i++) q.push({1 << i, w, r, i});
      memset(state, 0, sizeof state);
      vector<int> vis(1 << n);
      while (!q.empty()) {
        auto [s, w, r, u] = q.front(); q.pop();

        if (state[s][w][r][u]) continue;
        state[s][w][r][u] = 1, vis[s] = 1;

        if (w > 0) for (int v : g[u])
          q.push({s | 1 << v, w - 1, r, v});
        if (r > 0) for (int i = 0; i < n; i++)
          if (s >> i & 1) q.push({s, w, r - 1, i});
      }
      int ans = 1e9;
      for (int i = 1; i < 1 << n; i++) if (vis[i])
        ans = min(ans, val[i]);
      cout << ans << ' ';
    }
    cout << endl;
  }
}

void solve() {
  int n, q; cin >> n >> q;
  if (n <= 12 && q <= 10) bf::solve(n, q);
  
}

signed main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bomb.in", "r", stdin),
  freopen("bomb.out", "w", stdout);
  int c, T; cin >> c >> T; while (T--) solve();
  return 0;
}