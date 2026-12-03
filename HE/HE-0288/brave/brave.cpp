#include<bits/stdc++.h>
#define up(i,l,r) for(L i=l,E##i=r;i<=E##i;++i)
#define dn(i,l,r) for(L i=l,E##i=r;i>=E##i;--i)
using namespace std; using L = long long;
constexpr L N = 5e5 + 5;
L c, t, n, q, a[N], x[N], B[N], Y[N], R[N];

#define A(f) \
  while (t--) { \
    cin >> n >> q; \
    up (i, 1, n) cin >> a[i]; \
    up (i, 1, n) cin >> x[i]; \
    up (j, 1, q) cin >> B[j] >> Y[j] >> R[j]; \
    f(); \
  } return 0;
namespace sol1 {
  L s[N];
  void sol1() {
    L maxa = 0;
    up (i, 1, n) maxa = max(maxa, a[i]), s[i] = s[i - 1] + a[i];
    up (j, 1, q) {
      L y = Y[j], b = B[j], r = R[j];
      L curl, curr;
      curl = (curr = lower_bound(x + 1, x + n + 1, y) - x) - 1;
      bool d = 0, fl = 0;
      for (;;) {
        if (d) {
          if (curl < 1) break;
          if (y - x[curl] > r) break;
          if (b >= maxa) {
            b += s[curl] - s[lower_bound(x + 1, x + n + 1, y - r) - x - 1];
            break;
          }
          r -= y - x[curl];
          y = x[curl];
          if (b >= a[curl]) {
            b += a[curl];
            --curl;
            fl = 0;
          }
          else {
            if (fl == 1) break;
            d = 0;
            fl = 1;
          }
        }
        else {
          if (curr > n) break;
          if (x[curr] - y > r) break;
          if (b >= maxa) {
            b += s[upper_bound(x + 1, x + n + 1, y + r) - x - 1] - s[curr - 1];
            break;
          }
          r -= x[curr] - y;
          y = x[curr];
          if (b >= a[curr]) {
            b += a[curr];
            ++curr;
            fl = 0;
          }
          else {
            if (fl == 1) break;
            d = 1;
            fl = 1;
          }
        }
      }
      cout << b << ' ';
    }
    cout << '\n';
  }
}
namespace sol2 {
  L s[N], l[N];
  void sol2() {
    up (i, 1, n) {
      l[i] = max(l[i - 1], a[i] - s[i - 1]);
      s[i] = s[i - 1] + a[i];
    }
    up (j, 1, q) {
      L y = Y[j], b = B[j], r = R[j];
      cout << s[min(upper_bound(x + 1, x + n + 1, y + r) - 1 - x,
                    upper_bound(l + 1, l + n + 1, b) - 1 - l)] + b << ' ';
    }
    cout << '\n';
  }
}
int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> c >> t;
  if ((c >= 1 && c <= 9) || (c >= 10 && c <= 12)) { A(sol1::sol1); }
  else if (c >= 15 && c <= 17) { A(sol2::sol2); }
  return 0;
}
