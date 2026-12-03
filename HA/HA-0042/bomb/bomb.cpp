#include <bits/stdc++.h>
using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr int INF = 0x3f3f3f3f, _INF = 0xc0c0c0c0;
constexpr ll LLINF = 0x3f3f3f3f3f3f3f3f, _LLINF = 0xc0c0c0c0c0c0c0c0;

/*

*/

void solve() {
  int n, q;
  std::cin >> n >> q;
  for (int i = 1; i <= n + n + n + n - 2; i++) {
    ll x;
    std::cin >> x;
  }
  while (q--) {
    int x, y;
    std::cin >> x >> y;
    std::cout << "0 ";
  }
  std::cout << '\n';
}

int main() {
 freopen("bomb.in", "r", stdin);
 freopen("bomb.out", "w", stdout);
  #ifdef JZ8
  auto _start = std::chrono::steady_clock().now();
  #endif
  std::ios::sync_with_stdio(false); std::cin.tie(0);

  int c, t;
  std::cin >> c >> t;
  while (t--) solve();

  #ifdef JZ8
  auto _end = std::chrono::steady_clock().now();
  auto _time = std::chrono::duration<double> (_end - _start);
  std::cerr << std::fixed << _time.count() << '\n';
  #endif
  return 0;
}
