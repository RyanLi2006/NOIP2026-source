#include <bits/stdc++.h>
using namespace std;

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

int a, b;
i64 LCM(int x, int y) { return i64(x) / std::__gcd(x, y) * y; }

void Proc() {
  cin >> a >> b;
  if (a == b) return void(cout << a << '\n');
  if (a > b) swap(a, b);

  i64 ans = LCM(a, b);
  auto run = [&](int d) {
    int x = (a + d - 1) / d * d - a;
    ans = min(ans, i64(a + x) / d * (b + x));
  };

  int x = b - a;
  for (int d = 1; d * d <= x; ++d)
    if (!(x % d)) run(d), run(x / d);

  cout << ans << '\n';
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int c, t;
  cin >> c >> t;
  while (t--) Proc();

  return 0;
}