#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 5005, ko = 1e9 + 7;

int c, t, n, p, a[kMaxN], f[kMaxN][kMaxN], pw[kMaxN * kMaxN], sum[kMaxN], g[kMaxN][2], b[kMaxN], ans;
bool flag[kMaxN];

int S(int x, int y) {
  if (x > y) return 0;
  return 1LL * pw[x - 1] * sum[y - x + 1] % ko;
}

void D(int s) {
  if (s > n) {
    for (int i = 1; i <= n; i++) {
      flag[i] = (a[i] == b[i]);
    }
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        if (!flag[j]) {
          for (int k = min(b[j], j); k <= max(b[j], j); k++) {
            flag[k] = 0;
          }
        }
      }
    }
    bool o = 1;
    for (int i = 1; i <= n; i++) {
      if (!b[i] && (a[i] || !flag[i])) {
        o = 0;
      }
      for (int j = i + 1; j <= n; j++) {
        if (!flag[i] && !flag[j] && b[i] >= j && b[j] <= i) {
          o = 0;
        }
      }
    }
    if (o) {
      int v = 1, s = 0;
      for (int i = 1; i <= n; i++) {
        s += b[i];
      }
      for (; s--; v = 1LL * v * p % ko);
      ans = (ans + v) % ko;
    }
    return ;
  }
  for (int i = 0; i <= n; i++) {
    b[s] = i;
    D(s + 1);
  }
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0) -> sync_with_stdio(0);
  for (cin >> c >> t; t--;) {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    if (n <= 6) {
      ans = 0;
      D(1);
      cout << ans << "\n";
    } else {
      pw[0] = 1;
      for (int i = 1; i <= n * n; i++) {
        pw[i] = 1LL * pw[i - 1] * p % ko;
      }
      for (int i = 1; i <= n; i++) {
        sum[i] = (sum[i - 1] + pw[i]) % ko;
      }
      for (int i = 0; i <= n; i++) {
        f[0][i] = 1;
      }
      for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
          f[i][j] = (1LL * S(i + 1, j) * f[i - 1][j] + 1LL * sum[i] * f[i - 1][i - 1]) % ko;
          for (int k = 1; k < i; k++) {
            f[i][j] = (f[i][j] + 1LL * f[k - 1][j] * f[i - k - 1][i - k - 1] % ko * pw[k * (i - k - 1)] % ko * S(k + 1, i) % ko * S(i, j)) % ko;
          }
        }
      }
      g[0][0] = 1;
      for (int i = 1; i <= n; i++) {
        g[i][0] = (g[i - 1][0] + g[i - 1][1]) % ko;
        g[i][1] = 0;
        for (int j = 1; j <= i; j++) {
          int l = i - j + 1;
          g[i][1] = (g[i][1] + 1LL * pw[(j - 1) * l] * f[l][l] % ko * g[j - 1][0]) % ko;
        }
      }
      cout << (g[n][0] + g[n][1]) % ko << "\n";
    }
  }
  return 0;
}