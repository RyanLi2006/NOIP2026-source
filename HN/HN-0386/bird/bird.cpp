#include <bits/stdc++.h>
#define LL long long

using namespace std;

const int N = 5e3 + 5, M = 1e6, mod = 1e9 + 7, NN = 20;

LL c, t, n, p[N * N], a[N], zrr[M], p1[10], ans;

void init () {
  for (int i = 2; i <= n * n; i++) {
    p[i] = p[i - 1] * p[1] % mod;
  }
}

void dfs (int x) {
  if (zrr[x]) return;
  LL zs = 0;
  for (int i = 0; i < n; i++) {
    zs += x / p1[i] % (n + 1);
  }
  ans = (ans + p[zs]) % mod;
  zrr[x] = 1;
  for (int i = 1; i <= n; i++) {
    int ss = x - (x / p1[i - 1] % (n + 1)) * p1[i - 1] + i * p1[i - 1];
    for (int l = i; l; l--) {
      if (l != i) {
        ss = ss - (ss / p1[l - 1] % (n + 1)) * p1[l - 1] + i * p1[l - 1];
      }
      for (int r = i, y = ss; r <= n; r++, y = r <= n ? y - (y / p1[r - 1] % (n + 1)) * p1[r - 1] + i * p1[r - 1] : y) {
        dfs(y);
      }
    }
  }
}

void solve () {
  if (c == 1 || c == 2) {
    int zs = 0;
    p1[0] = 1;
    for (int i = 1; i <= n; i++) {
      p1[i] = p1[i - 1] * (n + 1);
      zs += a[i] * p1[i - 1];
    }
    fill(zrr, zrr + p1[n], 0);
    ans = 0;
    dfs(zs);
    cout << ans << '\n';
    return;
  }
}

int main () {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> t; t--;) {
    cin >> n >> p[1];
    p[0] = 1;
    init();
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    solve();
  }
  return 0;
}
/*
1 1
2 2
1 2
*/