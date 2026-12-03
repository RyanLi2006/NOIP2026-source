#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())

using LL = long long;
using namespace std;


namespace FloatingMoon {
  const int N = 2e5 + 10;
  int c, T;
  vector<int> div(int n) {
    vector<int> fac;
    for (int i = 1; i <= n / i; i++) {
      if (n % i == 0) {
        fac.eb(i);
        if (i != n / i) fac.eb(n / i);
      }
    }
    return fac;
  }
  // int p[N], cnt, v[N];
  // void init() {
  //   for (int i = 2; i <= n; i++) {
  //     if (!v[i]) {
  //       v[i] = i;
  //       p[++cnt] = i;
  //     }
  //     for (int j = 1; j <= cnt && p[j] <= n / i; j++) {
  //       v[i * p[j]] = p[j];
  //       if (i % p[j] == 0) break;
  //     }
  //   }
  // }
  void solve() {
    int a, b;
    cin >> a >> b;
    if (a == b) {
      cout << a << '\n';
      return ;
    }
    if (a > b) {
      swap(a, b);
    }
    int d = b - a;
    auto f = div(d);
    LL ans = 1LL * a * b / __gcd(a, b);
    for (auto y : f) {
      int x = a % y == 0 ? 0 : y - a % y;
      ans = min(ans, 1LL * (a + x) * (b + x) / y);
    }
    cout << ans << '\n';
  }
  void main() {
    cin >> c >> T;
    while (T--) {
      solve();
    }
  }
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}