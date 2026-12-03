#include <bits/stdc++.h>

namespace silvecor {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;
template <typename T>
using vec = std::vector<T>;
using str = std::string;
using std::pair;
using std::min;
using std::max;
#ifdef LOCAL
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("chord.in");
std::ofstream ouf("chord.out");
#endif

static constexpr i64 INF = 4e18;

i64 a, b;
i64 d, ans;

template <typename T>
bool chmin(T &x, T y) { return y < x ? (x = y, true) : false; }
i64 gcd(i64 x, i64 y) { return y == 0 ? x : gcd(y, x % y); }

void solve() {
  inf >> a >> b;
  if (a > b) std::swap(a, b);
  // a < b
  if (a == b) {
    ouf << a << '\n';
    return;
  }
  if (b % a == 0) {
    ouf << b << '\n';
    return;
  }
  d = b - a;
  ans = INF;
  bool fl = false;
  for (i64 i = 2; i * i <= d; ++i) {
    if (d % i != 0) continue;
    i64 j = d / i;
    if (i >= a) fl |= chmin(ans, (i - a) + b);
    if (j >= a) fl |= chmin(ans, (j - a) + b);
  }

  if (d >= a) fl |= chmin(ans, (d - a) + b);

  // i64 cur = d * ((a + (d - 1)) / d);
  // std::cerr << "CUR " << cur<< '\n';
  // fl |= chmin(ans, (cur - a) + b);
  i64 xA = ((a + (d - 1)) / d), curA = d * xA;
  i64 curB = (curA - a) + b;
  i64 xB = curB / d;
  fl |= chmin(ans, ((xA * xB) / gcd(xA, xB)) * d);

  if (!fl) {
    ouf << (a * b) / gcd(a, b) << '\n';
    return;
  }
  ouf << ans << '\n';
}

void main() {
  int c, t;
  inf >> c >> t;
  while (t--) solve();
}
}

int main() {
  std::cin.tie(nullptr)->sync_with_stdio(false);
  silvecor::main();
  return 0;
}
