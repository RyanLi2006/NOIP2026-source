#include <bits/stdc++.h>

using namespace std;
using LL = long long;

ifstream fin("brute.in");
ofstream fout("brute.out");

LL c, t, a, b;

int gcd(int x, int y) {
  return y ? gcd(y, x % y) : x;
}

int main() {
  for (fin >> c >> t; t; t--) {
    fin >> a >> b;
    LL ans = 1e18;
    for (LL x = 0; x <= 114514; x++) {
      ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
    }
    fout << ans << '\n';
  }
  return 0;
}