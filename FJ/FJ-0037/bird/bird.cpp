#include <bits/stdc++.h>

namespace ZeroOf149 {

using std::cin;
using std::cout;

using ll = long long;

constexpr int N = 5e3 + 5, S = 16, Mod = 1e9 + 7;

void Add(ll& x, ll y) { (x += y) >= Mod && (x -= Mod); }

int c, T, n, p, a[N], b[N], d[N];
ll w[N * N], pre[N * N], dp_[2][(1 << S) + 5], Ans;

int ri(int x) { return (x ? 32 - __builtin_clz(x) : 0); }

bool check(int b, int i) {
  int l = a[i], r = i;
  if (l > r) std::swap(l, r);
  return __builtin_popcount((b & ((1 << r) - 1)) >> (l - 1)) == 1;
}

void dfs(int j, int s = 0) {
  if (j <= n) {
    for (b[j] = 0; b[j] <= n; ++b[j]) dfs(j + 1, s++);
    return;
  }
  std::copy(b + 1, b + n + 1, d + 1);
  for (int i = 1; i <= n; ++i)
    if (d[i] == i) d[i] = -1;
  for (bool fl = true; fl;) {
    fl = false;
    for (int i = 1; i <= n; ++i) {
      if (d[i] != -1) continue;
      int l = i, r = i;
      while (l > 1) {
        --l;
        if (d[l] == i) {
          d[l] = -1;
          fl = true;
        }
        if (d[l] != -1) break;
      }
      while (r < n) {
        ++r;
        if (d[r] == i) {
          d[r] = -1;
          fl = true;
        }
        if (d[r] != -1) break;
      }
    }
  }
  for (int i = 1; i <= n; ++i)
    if (d[i] != a[i] && d[i] != -1) return;
  Ans = (Ans + w[s]) % Mod;
}

int my_main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);

  for (cin >> c >> T; T--;) {
    cin >> n >> p;
    Ans = 0;
    w[0] = 1;
    pre[0] = 1;
    for (int i = 1; i <= n * n; ++i) {
      w[i] = w[i - 1] * p % Mod;
      pre[i] = (pre[i - 1] + w[i]) % Mod;
    }
    for (int i = 1; i <= n; ++i) cin >> a[i];
    if (n <= 6) {
      dfs(1);
    } else {
      dp_[0][0] = 1;
      for (int i = 1; i <= n; ++i) {
        auto &lst = dp_[~i & 1], &dp = dp_[i & 1];
        std::fill(dp, dp + (1 << i), 0);
        for (int b = 0; b < (1 << (i - 1)); ++b) {
          // Place x
          Add(dp[b | (1 << (i - 1))], lst[b]);

          // Place ?
          ll v = (pre[i] + Mod - pre[ri(b)]) % Mod;
          for (int p = b, rr; p;) {
            Add(dp[p], lst[b] * v % Mod);
            rr = ri(p);
            v = v * (p == b ? w[i] : pre[i] + Mod - pre[rr]) % Mod;
            p ^= 1 << (rr - 1);
          }
          Add(dp[0], lst[b] * v % Mod);
        }
      }
      for (int b = 0; b < (1 << n); ++b) {
        bool fl = true;
        int sum = 0;
        for (int i = 1; i <= n; ++i) {
          if (!((b >> (i - 1)) & 1)) continue;
          sum += a[i];
          if (a[i] == i || (a[i] && check(b, i))) {
            fl = false;
            break;
          }
        }
        if (fl) Add(Ans, dp_[n & 1][b] * w[sum] % Mod);
      }
    }
    cout << Ans << '\n';
  }

  return 0;
}

}

int main() { return ZeroOf149::my_main(); }
