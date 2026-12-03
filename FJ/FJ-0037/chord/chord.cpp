#include <bits/stdc++.h>

namespace ZeroOf149 {

using std::cin;
using std::cout;

using ll = long long;

int c, T;
ll a, b;

int my_main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);

  for (cin >> c >> T; T--;) {
    cin >> a >> b;
    if (a == b) {
      cout << a << '\n';
      continue;
    }
    if (a > b) std::swap(a, b);
    ll Ans = a * b;
    for (ll d = 1, dd, x; d * d <= b - a; ++d) {
      if ((b - a) % d) continue;
      x = (d - a % d) % d;
      Ans = std::min(Ans, (a + x) / d * (b + x));
      dd = (b - a) / d;
      x = (dd - a % dd) % dd;
      Ans = std::min(Ans, (a + x) / dd * (b + x));
    }
    cout << Ans << '\n';
  }

  return 0;
}

}

int main() { return ZeroOf149::my_main(); }
