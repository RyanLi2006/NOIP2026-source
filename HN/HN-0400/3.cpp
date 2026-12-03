#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
  int c, T, a, b;
  cin >> c >> T;
  while(T --) {
    cin >> a >> b;
    int res = a / __gcd(a, b) * b;
    for(int x = 0;x <= 100000;++ x) {
      res = min(res, (a + x) / __gcd(a + x, b + x) * (b + x));
    } 
    cout << res << '\n';
  }
  return 0;
}