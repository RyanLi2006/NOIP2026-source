#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

void solve() {
  i64 a, b;
  std::cin >> a >> b;
  if (a == b) {
    std::cout << a << '\n';
    return ;
  }
  if (a > b) std::swap(a, b);
  auto my_gcd = [](i64 x, i64 y) -> i64 {
    if (x < y) std::swap(x, y);
    while (x) {
      i64 t = x;
      x = y % x;
      y = t;
    }

    return y;
  };
  auto lcm = [&](i64 x, i64 y) -> i64 {
    return x / my_gcd(x, y) * y;
  };
  i64 d = b - a;
  i64 ans = 0x3f3f3f3f3f3f3f3f;
  for (i64 qwq = 1; qwq <= d / qwq; ++qwq) {
    if (d % qwq == 0) {
      i64 na = (a + qwq - 1) / qwq * qwq;
      i64 nb = (b + qwq - 1) / qwq * qwq;
      ans = std::min(ans, lcm(na, nb));
      i64 qaq = d / qwq;
      na = (a + qaq - 1) / qaq * qaq;
      nb = (b + qaq - 1) / qaq * qaq;    
      ans = std::min(ans, lcm(na, nb));
    }
  }
  std::cout << ans << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);

  assert(std::freopen("chord.in", "r", stdin));
  assert(std::freopen("chord.out", "w", stdout));

  int c, t;
  std::cin >> c >> t;
  while (t--) {
    solve();
  }

  return 0;
}