#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kInf = 1e18;

int cc, t, a, b, c;

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> cc >> t; t--;) {
    cin >> a >> b, c = abs(a - b);
    if (c) {
      if (a % c) {
        int ans = kInf;
        for (int i = 1; i * i <= c; i++) {
          if (!(c % i)) {
            int numa = a, numb = b, num = 0;
            if (a % i) {
              num = max(num, i - a % i);
            }
            if (b % i) {
              num = max(num, i - b % i);
            }
            numa += num, numb += num;
            ans = min(ans, numa / i * numb);
            numa = a, numb = b, num = 0;
            int i2 = c / i;
            if (a % i2) {
              num = max(num, i2 - a % i2);
            }
            if (b % i2) {
              num = max(num, i2 - b % i2);
            }
            numa += num, numb += num;
            ans = min(ans, numa / i2 * numb);
          }
        }
        cout << ans << '\n';
      } else {
        cout << a / c * b << '\n';
      }
    } else {
      cout << a << '\n';
    }
  }
  return 0;
}