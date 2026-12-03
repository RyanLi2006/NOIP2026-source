#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr int N = 5E5;

i64 f[N][20], g[N][20];

void solve() {
  int n, q;
  std::cin >> n >> q;

  std::vector<int> a(n), x(n);
  for (int i = 0; i < n; i++) {
    std::cin >> a[i];
  }
  for (int i = 0; i < n; i++) {
    std::cin >> x[i];
  }

  std::vector<i64> s(n + 1);
  for (int i = 0; i < n; i++) {
    s[i + 1] = s[i] + a[i];
  }

  const int logn = std::__lg(n) + 1;
  for (int j = 0; j < logn; j++) {
    for (int i = 0; i + (1 << j) - 1 < n; i++) {
      if (j == 0) {
        f[i][j] = a[i] - s[i];
        g[i][j] = a[i] + s[i + 1];
      } else {
        f[i][j] = std::max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
        g[i][j] = std::max(g[i][j - 1], g[i + (1 << j - 1)][j - 1]);
      }
    }
  }

  auto query0 = [&](int l, int r) {
    int k = std::__lg(r - l + 1);
    return std::max(f[l][k], f[r - (1 << k) + 1][k]);
  };

  auto query1 = [&](int l, int r) {
    int k = std::__lg(r - l + 1);
    return std::max(g[l][k], g[r - (1 << k) + 1][k]);
  };

  while (q--) {
    int b, y;
    i64 r;
    std::cin >> b >> y >> r;
    int w = lower_bound(x.begin(), x.end(), y) - x.begin();
    int L = w, R = w;
    while (true) {
      bool ok = false;
      {
        int lo = R - 1, hi = n - 1;
        while (lo < hi) {
          int m = (lo + hi + 1) / 2;
          if (x[m] - y <= r && b - s[L] >= query0(R, m)) {
            lo = m;
          } else {
            hi = m - 1;
          }
        }
        if (R != hi + 1) {
          ok = true;
        }
        R = hi + 1;
        if (R == n || x[R] - y >= r) {
          break;
        }
        r -= x[R] - y;
        y = x[R];
      }
      {
        int lo = 0, hi = L;
        while (lo < hi) {
          int m = (lo + hi) / 2;
          if (y - x[m] <= r && b + s[R] >= query1(m, L - 1)) {
            hi = m;
          } else {
            lo = m + 1;
          }
        }
        if (L != hi) {
          ok = true;
        }
        L = hi;
        if (L == 0 || y - x[L - 1] >= r) {
          break;
        }
        r -= y - x[L - 1];
        y = x[L - 1];
      }
      if (!ok) {
        break;
      }
    }
    std::cout << b + s[R] - s[L] << " ";
  }
  std::cout << "\n";
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int c, t;
  std::cin >> c >> t;

  while (t--) {
    solve();
  }

  return 0;
}