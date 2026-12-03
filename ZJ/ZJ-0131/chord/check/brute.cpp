#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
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
    ll ans = a / __gcd(a, b) * b;
    for (int x = 1; x <= 1000; x++) {
      ++a, ++b;
      ans = min(ans, a / __gcd(a, b) * b);
    }
    cout << ans << '\n';
  }
  return 0;
} // g++ brute.cpp -o brute -std=c++14 -O2 -static -Wall -Wextra