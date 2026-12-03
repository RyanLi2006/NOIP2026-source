#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
const i32 inf32 = 1e9;
const i64 inf64 = 2e18;
const i64 P = 1e9 + 7;
static inline i64 mod(i64 x) { return (x % P + P) % P; }
void solve(i32 _);
signed main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  i32 c, T;
  std::cin >> c >> T;
  while (T--) solve(c);
  return 0;
}
i64 qpow(i64 a, i64 b) {
  i64 ret = 1;
  while (b) {
    if (b & 1) ret = mod(ret * a);
    a = mod(a * a);
    b >>= 1;
  }
  return ret;
};
void solve(i32 _) {
  i32 n;
  i64 p;
  std::cin >> n >> p;
  std::vector<i32> a(n + 2, 0);
  for (i32 i = 1; i <= n; i++) std::cin >> a[i];
  std::vector<i32> pre(n + 2, 0);
  for (i32 i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
  std::vector<std::vector<i32>> f(n + 2, std::vector<i32>(n * n + 2, 0));
  f[0][0] = 1;
  for (i32 r = 1; r <= n; r++) {
    for (i32 l = 1; l <= r; l++) {
      for (i32 m = 0; m <= l * l; m++) {
        for (i32 i = l; i <= r; i++) {
          f[r][m + i * (r - l + 1)] += f[l - 1][m];
        }
      }
    }
  }
  i64 ans = 0;
  for (i32 i = 0; i <= n * n; i++) {
    ans = mod(ans + mod(qpow(p, i) * f[n][i]));
    if (f[n][i]) std::cout << i << " " << f[n][i] << endl;
  }
  std::cout << ans << endl;
}
// g++ -O2 -std=c++14 -static -o bird bird.cpp -Wall -Wextra -Wconversion