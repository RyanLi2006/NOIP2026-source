#include <bits/stdc++.h>

using namespace std;
using LL = long long;

ifstream fin("chord.in");
ofstream fout("chord.out");

LL c, t, a, b;

LL check(LL k) { // gcd(b + x, a - b) = k
  // fout << k << ' ';
  LL x = (b + k - 1) / k * k - b;
  return (a + x) / k * (b + x);
}

int main() {
  // freopen("chord.in", "r", stdin);
  // freopen("chord.out", "w", stdout);
  for (fin >> c >> t; t; t--) {
    fin >> a >> b;
    if (a < b) {
      swap(a, b);
    }
    if (a == b) {
      fout << a << '\n';
      continue;
    }
    // cout << "681755";
    // cout << "x x xxx";
    LL p = a - b, ans = 1e18;
    for (LL i = 1; i * i <= p; i++) {
      if (p % i == 0) {
        ans = min(ans, check(i));
        if (i * i != p) {
          ans = min(ans, check(p / i));
        }
      }
    }
    // cout << "o o ooo";
    fout << ans << '\n';
  }
  return 0;
}