#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;

constexpr i64 inf = 1E18;

void solve() {
  int a, b;
  std::cin >> a >> b;

  if (a == b) {
    std::cout << a << "\n";
    return;
  }

  if (a > b) {
    std::swap(a, b);
  }

  int d = b - a;
  i64 ans = inf;

  auto work = [&](int x) {
    int t = x - a % x;
    if (t == x) {
      t = 0;
    }
    return 1LL * (a + t) * (b + t) / x;
  };

  for (int i = 1; i <= d / i; i++) {
    if (d % i == 0) {
      ans = std::min(ans, work(i));
      ans = std::min(ans, work(d / i));
    }
  }
  std::cout << ans << "\n";
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  int c, t;
  std::cin >> c >> t;

  while (t--) {
    solve();
  }

  return 0;
}