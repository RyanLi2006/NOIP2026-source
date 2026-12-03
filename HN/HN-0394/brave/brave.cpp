#include <bits/stdc++.h>
#define int long long

const int kMaxN = 5e5 + 25;

int testid, T, n, q, a[kMaxN], x[kMaxN], s[kMaxN], mx[kMaxN];

signed main() {
  std::cin.tie(0)->sync_with_stdio(false);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  for (std::cin >> testid >> T; T--;) {
    std::cin >> n >> q;
    a[0] = a[n + 1] = 0;
    int mm = 0, ff = 1;
    for (int i = 1; i <= n; i++) {
      std::cin >> a[i], s[i] = s[i - 1] + a[i], mx[i] = std::max(mx[i - 1], a[i] - s[i - 1]);
      mm = std::max(mm, a[i]);
      if (a[i] > 30) {
        ff = 0;
      }
    }
    for (int i = 1; i <= n; i++) {
      std::cin >> x[i];
    }
    for (int b, y, r; q--;) {
      std::cin >> b >> y >> r;
      int pos = std::lower_bound(x + 1, x + 1 + n, y) - x;
      if ((n <= 2000 && q <= 2000) || ff) {
        for (int now = 0, p = y, lt = pos - 1, rt = pos, flag = 1, fl = -1, fr = -1, cnt = 0; ;) {
          now += llabs(x[flag ? rt : lt] - p);
          p = x[flag ? rt : lt];
          if (now > r) {
            break;
          }
          if (b >= mm) {
            if (flag) {
              int ll = rt - 1, rr = n + 1;
              for (int mid; ll + 1 < rr;) {
                mid = ll + rr >> 1;
                if (llabs(x[mid] - p) + now <= r) {
                  ll = mid;
                } else {
                  rr = mid;
                }
              }
              b += s[ll] - s[rt - 1];
            } else {
              int ll = 0, rr = lt + 1;
              for (int mid; ll + 1 < rr;) {
                mid = ll + rr >> 1;
                if (llabs(x[mid] - p) + now <= r) {
                  rr = mid;
                } else {
                  ll = mid;
                }
              }
              b += s[lt] - s[rr - 1];
            }
            break;
          }
          if (b >= a[flag ? rt : lt] && 1 <= (flag ? rt : lt) && (flag ? rt : lt) <= n) {
            b += a[flag ? rt : lt];
            if (flag) {
              rt++;
            } else {
              lt--;
            }
            cnt = 0;
          } else {
            if (cnt > 1) {
              break;
            }
            if (b < a[flag ? rt : lt]) {
              flag ^= 1, cnt++;
            } else {
              break;
            }
          }
          fl = lt, fr = rt;
        }
        std::cout << b << ' ';
      } else {
        int lt = 0, rt = n + 1;
        for (int mid; lt + 1 < rt;) {
          mid = lt + rt >> 1;
          if (x[mid] - y <= r) {
            lt = mid;
          } else {
            rt = mid;
          }
        }
        int pos = lt;
        lt = 0, rt = pos + 1;
        for (int mid; lt + 1 < rt;) {
          mid = lt + rt >> 1;
          if (b >= mx[mid]) {
            lt = mid;
          } else {
            rt = mid;
          }
        }
        std::cout << s[lt] + b << ' ';
      }
    }
    std::cout << '\n';
  }
  return 0;
}

/*
就像是
*/