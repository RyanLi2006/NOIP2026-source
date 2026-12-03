#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
  // freopen("chord.in", "r", stdin);
  // freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t;
  ll a, b;
  while (t--) {
    cin >> a >> b;
    if (a == b) {
      cout << a << '\n';
      continue ;
    }
    if (a < b) swap(a, b);
    ll ans = 1ll * a / __gcd(a, b) * b;
    ll det = a - b, na, nb, x;
    for (int i = 1, lm = sqrt(det); i <= lm; i++) {
      if (det % i == 0) {
        x = i;
        na = ((a + x - 1) / x) * x, nb = b + na - a;
        ans = min(ans, na / __gcd(na, nb) * nb);

        x = det / i;
        na = ((a + x - 1) / x) * x, nb = b + na - a;
        ans = min(ans, na / __gcd(na, nb) * nb);
      }
    }
    cout << ans << '\n';
  }
  return 0;
} // g++ chord.cpp -o chord -std=c++14 -O2 -static -Wall -Wextra