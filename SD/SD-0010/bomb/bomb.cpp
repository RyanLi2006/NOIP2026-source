#include <bits/stdc++.h>

using namespace std;

using i64 = long long;

namespace PTqwq {

i64 readqwq() {
  i64 x = 0;
  bool f = false;
  char c = getchar();
  for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
  for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
  if (f) {
    x = -x;
  }
  return x;
}

void update_ckmax(i64 &x, i64 &y, i64 z) {
  if (x < z) {
    y = x; x = z;
  } else {
    y = max(y, z);
  }
}

const int N = 2e5 + 50;

i64 n, q, a[N], b[N], dp[N], anc[N], cntd[N], fstMax[N], scdMax[N];
vector<i64> g[N];

i64 curvis[N];

void dfsCalc(i64 u, i64 fa) {
  curvis[u] = 1;
  for (auto v : g[u]) {
    if (v != fa) {
      dfsCalc(v, u);
    }
  }
}

void dfs(i64 u, i64 fa) {
  anc[u] = fa;
  // i64 fstMax = 0;
  // i64 scdMax = 0;
  for (auto v : g[u]) {
    if (v != fa) {
      cntd[u] ++;
      dfs(v, u);
      // if (dp[v] > fstMax) {
      //   scdMax = fstMax;
      //   fstMax = dp[v];
      // } else {
      //   scdMax = max(scdMax, dp[v]);
      // }
    }
  }
  // dp[u] = min(a[u] + fstMax + scdMax, b[u]);
}

void init() {
  n = readqwq();
  q = readqwq();
  for (i64 i = 1; i <= n; ++ i) {
    a[i] = readqwq(); b[i] = readqwq();
    g[i].clear();
  }
  for (i64 i = 1; i < n; ++ i) {
    i64 u = readqwq();
    i64 v = readqwq();
    g[u].push_back(v);
    g[v].push_back(u);
  }
}

int info_need[512][512][512];
i64 vis[N], info_dp[512][512], hson[N], maxDep[N], cntW[N], ansTot;

void rdfs(i64 u, i64 fa) {
  hson[u] = -1;
  maxDep[u] = 0;
  for (auto v : g[u]) {
    if (v != fa && vis[v] == 1) {
      rdfs(v, u);
      if (maxDep[u] < maxDep[v] + 1) {
        maxDep[u] = maxDep[v] + 1, hson[u] = v;
      }
    }
  }
  for (auto v : g[u]) {
    if (v != fa && vis[v] == 1 && v != hson[u]) {
      cntW[maxDep[v] + 1] ++;
    }
  }
}

void chkUpd(i64 x, i64 y, i64 z) {
  if (y >= n) {
    return;
  }
  for (i64 i = 0; i <= n; ++ i) {
    cntW[i] = 0;
  }
  rdfs(x, 0);

  cntW[maxDep[x]] ++;
  // cerr << x << ' ' << y << ": ";
  info_dp[x][y] = z;
  info_need[x][y][0] = (n - y - 1) * 2;
  i64 cnto = 0;
  for (i64 i = n; i >= 0; -- i) {
    for (i64 u = 1; u <= cntW[i]; ++ u) {
      // cerr << i << ' ';
      info_need[x][y][cnto + 1] = info_need[x][y][cnto] - i;
      cnto ++;
    }
  }
  // cerr << endl;
  for (i64 i = cnto + 1; i <= n; ++ i) {
    info_need[x][y][i] = info_need[x][y][i - 1];
  }
}

void solveQ(i64 cntC) {
  init();
  if (cntC <= 5) {
    ansTot = 1e18;
    for (i64 i = 1; i <= n; ++ i) {
      for (i64 j = 1; j <= n; ++ j) {
        cntd[j] = 0, vis[j] = 1;
      }
      dfs(i, 0);
      for (i64 j = 1; j <= n; ++ j) {
        for (i64 x = 1; x <= n; ++ x) curvis[x] = 0;
        dfsCalc(j, anc[j]);
        queue<i64> Q;
        i64 rem = 0;
        for (i64 x = 1; x <= n; ++ x) {
          fstMax[x] = 0, scdMax[x] = 0;
          if (!curvis[x]) continue;
          cntd[x] = g[x].size();
          cntd[x] --;
          if (i == j && x == i) cntd[x] ++;
          // if (x != i && x == j) cntd[x] --;
          if (!cntd[x]) Q.push(x);
          rem ++;
        }
        dp[j] = 0;
        while (!Q.empty() && rem >= 3) {
          i64 x = Q.front(); Q.pop(); rem --;
          dp[j] = max(dp[j], min(b[x], a[x] + fstMax[x] + scdMax[x]));
          curvis[x] = 0;
          for (auto y : g[x]) {
            if (curvis[y]) {
              update_ckmax(fstMax[y], scdMax[y], min(b[x], a[x] + fstMax[x] + scdMax[x]));
              cntd[y] --;
              if (!cntd[y]) Q.push(y);
            }
          }
        }
        while (!Q.empty() && rem == 1) {
          i64 x = Q.front(); Q.pop(); rem --;
          dp[j] = max(dp[j], min(b[x], a[x] + fstMax[x] + scdMax[x]));
          curvis[x] = 0;
          for (auto y : g[x]) {
            if (curvis[y]) {
              update_ckmax(fstMax[y], scdMax[y], min(b[x], a[x] + fstMax[x] + scdMax[x]));
              cntd[y] --;
              if (!cntd[y]) Q.push(y);
            }
          }
        }
        if (rem == 2) {
          i64 x = -1, y = -1;
          for (i64 u = 1; u <= n; ++ u) {
            if (curvis[u]) {
              if (!~x) {
                x = u;
              } else {
                y = u;
              }
            }
          }
          i64 local_x = min(b[x], a[x] + fstMax[x] + scdMax[x]);
          i64 local_y = min(b[y], a[y] + fstMax[y] + scdMax[y]);
          i64 answer_x = local_x;
          update_ckmax(fstMax[y], scdMax[y], local_x);
          update_ckmax(fstMax[x], scdMax[x], local_y);
          i64 answer_y = local_y;
          local_x = min(b[x], a[x] + fstMax[x] + scdMax[x]);
          local_y = min(b[y], a[y] + fstMax[y] + scdMax[y]);
          answer_y = max(answer_y, local_x);
          answer_x = max(answer_x, local_y);
          dp[j] = max(dp[j], min(answer_x, answer_y));
        }
      }
      priority_queue<pair<i64, i64>> Q;
      for (i64 j = 1; j <= n; ++ j) {
        if (!cntd[j]) Q.emplace(-dp[j], j);
      }
      i64 curmax = 0, cnt = 0;
      chkUpd(i, cnt, curmax);
      while (!Q.empty()) {
        i64 u = Q.top().second; Q.pop();
        vis[u] = 0;
        curmax = max(curmax, dp[u]);
        cnt ++;
        chkUpd(i, cnt, curmax);
        if (u != i) {
          cntd[anc[u]] --;
          if (!cntd[anc[u]]) {
            Q.emplace(-dp[anc[u]], anc[u]);
          }
        }
      }
      ansTot = min(ansTot, curmax);
      // cerr << i << ": ";
      // for (i64 j = 1; j <= n; ++ j) {
      //   cerr << dp[j] << ' ';
      // }
      // cerr << endl;
    }
    // cerr << info_need[2][0][0] << endl;
    for (i64 i = 1; i <= q; ++ i) {
      i64 w = readqwq();
      i64 r = readqwq();
      r ++;
      i64 ans = ansTot;
      for (i64 rt = 1; rt <= n; ++ rt) {
        for (i64 j = 0; j < n; ++ j) {
          if (info_need[rt][j][min(r, n)] <= w) {
            ans = min(ans, info_dp[rt][j]);
            // if (info_dp[rt][j] == 930555555) {
            //   cerr << rt << ' ' << j << endl;
            // }
            // if (!info_dp[rt][j]) {
            //   cerr << "googo: " << rt << ' ' << j << '\n';
            // }
          }
        }
      }
      printf("%lld%c", ans, " \n"[i == q]);
    }
    return;
  }
}

void Solve() {
  i64 cntC = readqwq();
  i64 T = readqwq();
  for (i64 i = 1; i <= T; ++ i) {
    solveQ(cntC);
  } 
}

}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);

  PTqwq::Solve();

  return 0;
}