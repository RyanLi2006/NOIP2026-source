#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int t, a, b, v;
ll ans = 1e18;

void C(int x) {
  ll A = (a + x - 1) / x * x, B = (b + x - 1) / x * x;
  ans = min(ans, A * B / __gcd(A, B));
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->ios::sync_with_stdio(0);
  for (cin >> t >> t; t--; ans = 1e18) {
    cin >> a >> b;
    if (a != b) {
      v = abs(a - b);
      for (int i = 1; i * i <= v; i++) {
        if (!(v % i)) {
          C(v / i);
          C(i);
        }
      }
    } else {
      ans = a;
    }
    cout << ans << '\n';
  }
  return 0;
}
/*
g++ chord.cpp -o chord -O2 -std=c++14 -Wall -Wextra && ./chord
 */