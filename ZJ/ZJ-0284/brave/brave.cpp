#include <bits/stdc++.h>
#define endl '\n'
using i32 = long long;
using i64 = long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
const i32 inf32 = 1e9;
const i64 inf64 = 2e18;
void solve(i32 _);
signed main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  i32 c, T;
  std::cin >> c >> T;
  while (T--) solve(c);
  return 0;
}
void solve(i32 _) {
  i32 n, q;
  std::cin >> n >> q;
  std::vector<i64> a(n + 2, 0);
  std::vector<i64> x(n + 2, 0), pre(n + 2, 0);
  for (i32 i = 1; i <= n; i++) std::cin >> a[i];
  for (i32 i = 1; i <= n; i++) std::cin >> x[i];
  x[0] = -inf64, x[n + 1] = inf64;
  for (i32 i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
  auto chk = [&](i64 y, i64 tar, i64 r) -> i64 {
    if (x[tar] > y) {
      i64 dt = x[tar] - y;
      if (dt <= r) return tar;
      auto it = std::upper_bound(x.begin(), x.end(), y + r);
      return it - x.begin();
    } else {
      i64 dt = y - x[tar];
      if (dt <= r) return tar;
      auto it = std::lower_bound(x.begin(), x.end(), y - r);
      return std::prev(it) - x.begin();
    }
  };
  for (i32 i = 1; i <= q; i++) {
    i64 b, y, r;
    i32 cnt = 0;
    std::cin >> b >> y >> r;
    i64 cur = std::lower_bound(x.begin(), x.end(), y) - x.begin();
    if (cur == n + 1) {
      std::cout << b << " ";
      continue;
    }
    // std::cerr << y << " " << cur << endl;
    i32 llst = cur, rlst = cur - 1;
    i64 lsum = 0, rsum = 0;
    while (r > 0) {
      i32 rb = cur;
      for (; rb <= n; rb++) {
        if (pre[rb - 1] - pre[cur - 1] + b + lsum + rsum < a[rb]) break;
      }
      // std::cerr << rb << endl;
      i64 tar = chk(y, rb, r);
      rsum = pre[tar - 1] - pre[cur - 1];
      // std::cerr << "R " << cur << " " << tar << " " << rsum << endl;
      if (tar == n + 1) {
        std::cout << b + lsum + rsum << " ";
        break;
      }
      if (tar == rlst) {
        if (cnt > 3) {std::cout << b + lsum + rsum << " ";
        break;}
        cnt++;
      } else {
        cnt = 0;
      }
      r -= (x[tar] - y) * 2;
      rlst = tar;
      if (r <= 0) {
        std::cout << b + lsum + rsum << " ";
        break;
      }
      i32 lb = cur - 1;
      for (; lb > 0; lb--) {
        if (pre[cur - 1] - pre[lb] + b + lsum + rsum < a[lb]) break;
      }
      tar = chk(y, lb, r);
      lsum = pre[cur - 1] - pre[tar];
      // std::cerr << "L " << cur - 1 << " " << tar << " " << lsum << endl;
      if (tar == 0) {
        std::cout << b + lsum + rsum << " ";
        break;
      }
      if (tar == llst) {
        if (cnt > 3) {std::cout << b + lsum + rsum << " ";
        break;}
        cnt++;
      } else cnt = 0;
      r -= (y - x[tar]) * 2;
      llst = tar;
      if (r <= 0) {
        std::cout << b + lsum + rsum  << " ";
        break;
      }
    }
  }
  std::cout << endl;
}
// g++ -O2 -std=c++14 -static -o brave brave.cpp -Wall -Wextra -Wconversion

// 毁灭吧。

// 能不能让我【】得体面一点。
