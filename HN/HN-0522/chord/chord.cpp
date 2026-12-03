#include <bits/stdc++.h>
// #define DEBUG
#define fi first
#define se second

using namespace std;
using LL = long long;
bool Mbe;

LL a, b;

void Solve() {
  cin >> a >> b;
  LL d = abs(a - b);
  if (!d) {
    cout << a << "\n";
    return;
  }
  LL ans = 1e18;
  for (LL i = 1; i * i <= d; i++) {
    auto Calc = [&](LL x) -> LL {
      LL w = (x - a % x) % x;
      return (a + w) * (b + w) / x;
    };
    !(d % i) && (ans = min({ans, Calc(i), Calc(d / i)}));
  }
  cout << ans << "\n";
}

bool Med;
int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);

  int tid, t;
  for (cin >> tid >> t; t; t--) Solve();

#ifdef DEBUG
  cerr << clock() << "ms, " << abs(&Mbe - &Med) / 1048576.0 << "MB";
#endif
  return 0;
}
// 8:35~8:43 AC