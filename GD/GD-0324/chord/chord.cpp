#include <bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;

i64 lcmm(i64 a, i64 b) {
  return a * b / __gcd(a, b);
}

int main() {
  cin.tie(nullptr)->sync_with_stdio(false);

  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);

  int c, t;
  cin >> c >> t;
  while (t--) {
    int a, b;
    cin >> a >> b;
    if (b < a) {
      swap(a, b);
    }
    if (a == b) {
      cout << a << '\n';
      continue;
    }
    int x = b - a;
    
    i64 res = 8e18;

    for(int i = 1; i * i <= x; i++) {
      if (x % i == 0) {
        int y = x / i - (a % (x / i));
        if (y == x / i) {
          y = 0;
        }
        res = min(res, lcmm(a + y, b + y));
        int z = i - (a % i);
        if (z == i) {
          z = 0;
        }
        res = min(res, lcmm(a + z, b + z));
        
      }
    }

    cout << res << '\n';
  }

  return 0;
}