#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ull = unsigned long long;

const int kMaxN = 5e5 + 50;

ll n, q, a[kMaxN], x[kMaxN], sum[kMaxN];

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t;
  for (cin >> c >> t; t; -- t) {
    cin >> n >> q;
    for (int i = 1; i <= n; ++ i) {
      cin >> a[i], sum[i] = sum[i - 1] + a[i];
    }
    for (int i = 1; i <= n; ++ i) {
      cin >> x[i];
    }
    for (ll b, y, r, st, L, R; q; -- q) {
      cin >> b >> y >> r;
      R = lower_bound(x + 1, x + n + 1, y) - x - 1, L = R + 1;
      for (bool ok = 1; ; ok ^= 1) { // ok = 1 means: search right
        if (ok) {
          for (; ; ) {
            if (R == n) {
              break;
            }
            if (r < x[R + 1] - y) {
              r = 0;
              break;
            }
            if (b < a[R + 1]) {
              r -= x[R + 1] - y, y = x[R + 1];
              break;
            }
            ++ R, r -= x[R] - y, y = x[R], b += a[R];
          }
        } else {
          for (; ; ) {
            if (L == 1) {
              break;
            }
            if (r < y - x[L - 1]) {
              r = 0;
              break;
            }
            if (b < a[L - 1]) {
              r -= y - x[L - 1], y = x[L - 1];
              break;
            }
            -- L, r -= y - x[L], y = x[L], b += a[L];
          }
        }
        if ((L == 1 || R == n) || b < a[L - 1] && b < a[R + 1] || !r) {
          break;
        }
      }
      cout << b << ' ';
    }
    cout << '\n';
  }
  return 0;
}
