/*
lcm(a+x,b+x)
ab+x(a+b)+x^2
/
gcd(a+x,b+x)
*/
#include <bits/stdc++.h>
#define int long long

using namespace std;

int cid, T, a, b, d;

int W(int g) {
  int o = d / g;
  for (int i = (b + g - 1) / g;; i++) {
    if (__gcd(i, o) == 1) return i * g - b; 
  }
  return -1;
}
int Lcm(int x, int y) {
  return x / __gcd(x, y) * y;
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> cid >> T; T--;) {
    cin >> a >> b;
    d = abs(a - b);
    int mn = Lcm(a, b);
    for (int i = 1; i * i <= d; i++) {
      if (d % i == 0) {
        int x = W(i);
        mn = min(mn, Lcm(a + x, b + x));
        if (i * i != d) {
          x = W(d / i);
          mn = min(mn, Lcm(a + x, b + x));
        }
      }
    }
    cout << mn << '\n';
  }
}