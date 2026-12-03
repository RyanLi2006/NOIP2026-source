#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
const i32 inf32 = 1e9;
const i64 inf64 = 2e18;
void solve(i32 _);
signed main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  i32 c, T;
  std::cin >> c >> T;
  while (T--) solve(c);
  return 0;
}
static inline i64 gcd(i64 x, i64 y) {
  return y == 0 ? x : gcd(y, x % y);
}
void solve(i32 _) {
  i64 a, b;
  std::cin >> a >> b;
  if (a < b) std::swap(a, b);
  i64 d = a - b;
  auto f = [&](i64 x) -> i64 {
    return (x + a) * (x + b) / gcd(b + x, d);
  };
  i64 ans = f(0);
  if (d != 0) ans = std::min(ans, f((d - b % d) % d));
  for (i64 i = 2; i * i <= d; i++) {
    if (d % i == 0) {
      i64 j = d / i;
      ans = std::min(ans, f((i - b % i) % i));
      ans = std::min(ans, f((j - b % j) % j));
    }
  }
  std::cout << ans << endl;
}
// g++ -O2 -std=c++14 -static -o chord chord.cpp -Wall -Wextra -Wconversion
// Passed pretest 09:00.