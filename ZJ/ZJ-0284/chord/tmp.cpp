#include <bits/stdc++.h>
#define endl '\n'
using i32 = int;
using i64 = long long;
using p32 = std::pair<i32, i32>;
using p64 = std::pair<i64, i64>;
void solve(i32 _);
signed main() {
  std::cin.tie(0)->sync_with_stdio(0);
  freopen("chord.in", "w", stdout);
  i32 c, T = 200;
  std::cout << 0 << " " << T << endl;
  while (T--) solve(c);
  return 0;
}
std::mt19937 rnd(std::random_device{}());
void solve(i32 _) {
  std::cout << rnd() % (i32)(1e9) + 1 << " " << rnd() % (i32)(1e9) + 1 << endl;
}