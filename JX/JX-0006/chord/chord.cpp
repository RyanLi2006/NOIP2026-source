#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
#ifndef LOCAL
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  int cid, tt;
  cin >> cid >> tt;
  while (tt--) {
    int a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    int d = a - b, ans = a / __gcd(a, b) * b;
    for (int i = 1; i * i <= d; ++i) {
      if (d % i == 0) {
        { // i
          int p = i;
          int x = (p - b % p) % p;
          // assert(__gcd(a + x, b + x) % p == 0);
          ans = min(ans, (a + x) / p * (b + x));
        }
        { // d / i
          int p = d / i;
          int x = (p - b % p) % p;
          // assert(__gcd(a + x, b + x) % p == 0);
          ans = min(ans, (a + x) / p * (b + x));
        }
      }
    }
    cout << ans << '\n';
  }
}