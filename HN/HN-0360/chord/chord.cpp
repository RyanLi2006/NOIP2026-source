#include <bits/stdc++.h>
#define int long long

using namespace std;

int c, t, a, b, ans;

void C(int c) {
  int _a = (a + c - 1) / c;
  _a *= c;
  int x = _a - a;
  ans = min(ans, (a + x) * (b + x) / c);
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0) -> sync_with_stdio(0);
  for (cin >> c >> t; t--;) {
    cin >> a >> b;
    if (a > b) swap(a, b);
    int x = b - a;
    ans = a * b / __gcd(a, b);
    for (int i = 1; i * i <= x; i++) {
      if (x % i == 0) {
        C(i), C(x / i);
      }
    }
    cout << ans << "\n";
  }
  return 0;
}