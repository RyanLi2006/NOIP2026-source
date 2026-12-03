#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 5e5 + 10, kInf = 1e18;

int a[kMaxN], x[kMaxN], cc, t, n, q;

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  for (cin >> cc >> t; t--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
      cin >> x[i];
    }
    x[n + 1] = kInf;
    for (int b, y, tim; q--;) {
      cin >> b >> y >> tim;
      int l, r;
      l = r = lower_bound(x + 1, x + 2 + n, y) - x;
      int flag = 0, cnt = 0;
      for (; cnt < 2;) {
        if (!flag) {
          if (r > n) {
            break;
          }
          tim -= abs(y - x[r]), y = x[r];
          if (tim < 0) {
            break;
          }
          if (a[r] > b) {
            flag = 1, cnt++;
          } else {
            b += a[r], r++, cnt = 0;
          }
        } else {
          if (l < 2) {
            break;
          }
          tim -= abs(y - x[l - 1]), y = x[l - 1];
          if (tim < 0) {
            break;
          }
          if (a[l - 1] > b) {
            flag = 0, cnt++;
          } else {
            b += a[l - 1], l--, cnt = 0;
          }
        }
      }
      cout << b << ' ';
    }
    cout << '\n';
  }
  return 0;
}