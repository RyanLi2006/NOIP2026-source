#include <bits/stdc++.h>
#define fori(na, st, ed) for (int na = st; na <= ed; na++)
#define forn(na, ed) fori(na, 1, ed)
#define fora(na, st, ed) for (int na = st; na >= ed; na--)
#define fors(na, st) fora(na, st, 1)
#define int long long
#define eprintf(...) fprintf(stderr, __VA_ARGS__)
using namespace std;
namespace code {
const int N = 1e5 + 5;
int a, b;
int gcd(int x, int y) { return x == 0 ? y : y == 0 ? x : gcd(y, x % y); }
int lcm(int x, int y) { return (x != 0 && y != 0) ? (x / gcd(x, y)) * y : 0; }
void solve() {
  cin >> a >> b;
  if (a == b) {
    cout << a << "\n";
    return;
  }
  if (b < a) {
    swap(a, b);
  }
  // a < b
  if (b - a == 1) {
    cout << a * b << "\n";
  } else {
    int s = sqrt(b - a), minn = LLONG_MAX;
    forn(i, s) {
      if ((b - a) % i == 0) {
        minn = min(minn, lcm((a + i - 1) / i * i, (b + i - 1) / i * i));
        // eprintf("%lld %lld %lld %lld\n",
        //         lcm((a + i - 1) / i * i, (b + i - 1) / i * i),
        //         (a + i - 1) / i * i, (b + i - 1) / i * i, i);
        int ti = (b - a) / i;
        minn = min(minn, lcm((a + ti - 1) / ti * ti, (b + ti - 1) / ti * ti));
        // eprintf("%lld %lld %lld %lld\n",
        //         lcm((a + ti - 1) / ti * ti, (b + ti - 1) / ti * ti),
        //         (a + ti - 1) / ti * ti, (b + ti - 1) / ti * ti, ti);
      }
    }
    cout << minn << "\n";
  }
}
} // namespace code
signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int c, T = 1;
  cin >> c >> T;
  while (T-- > 0) {
    code::solve();
  }
}
/*
5 11 -> 6 12
9 9  -> 9 9
8 3  -> 10 5
3 8  -> 10 5
4 13 -> 9 18
999999999 1000000000
398999 1198999 -> 800000 1600000 ?
               -> 400000 1200000 /
               -> 399000 1199000   lcm(399000, 1199000)

1198999 - 398999 = 800000 not in Prime
8 - 3 = 5 in Prime
13 - 4 = 9 not in Prime
15 6->30

1 1 -> 1 1
1000 1 -> 1000 1
4 13 yangli 1
999 1000 -> 999 1000
*/
// 1h