#include <cassert>
#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;

#ifdef LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFILE = "brave";
ifstream cin(kFILE + ".in");
ofstream cout(kFILE + ".out");
#endif

constexpr int kN = 5e5 + 1, kV = 30;

int n, q, a[kN], p[kN];
vector<int> b[kV];
ll s[kN];

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int tid, tt;
  int tc = 0;
  for (cin >> tid >> tt; tt--; ) {
    ++tc;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; ++i) {
      cin >> p[i];
    }
    for (int k = 0; k < kV; ++k) {
      b[k].clear();
      for (int i = 1; i <= n; ++i) {
        if (a[i] >= (1 << k)) {
          b[k].push_back(i);
        }
      }
    }
    // if (tc == 1) {
    //   cerr << n << ' ' << q << '\n';
    //   for (int i = 1; i <= n + 2; ++i) {
    //     cerr << a[i] << ' ';
    //   }
    //   cerr << endl;
    //   for (int i = 1; i <= n + 2; ++i) {
    //     cerr << s[i] << ' ';
    //   }
    //   cerr << endl;
    //   for (int i = 1; i <= n + 2; ++i) {
    //     cerr << p[i] << ' ';
    //   }
    //   cerr << endl;
    // }
    for (int x; q--; ) {
      ll w, t;
      cin >> w >> x >> t;
      auto calc = [&]() -> ll {
        int l = 0, r = 0, d = 1;
        {
          int i = lower_bound(p + 1, p + n + 1, x) - p;
          if (i == n + 1 || t < p[i] - x) {
            return w;
          }
          t -= p[i] - x, x = p[i];
          if (w >= a[i]) {
            w += a[i], l = r = i;
          } else {
            d = -1;
            if (i == 1 || t < x - p[i - 1]) {
              return w;
            }
            t -= x - p[i - 1], x = p[i - 1];
            if (w >= a[i - 1]) {
              w += a[i - 1], l = r = i - 1;
            } else {
              return w;
            }
          }
        }
        for (;;) {
          int k = __lg(w);
          if (k >= kV) {
            if (d == 1) {
              int j = upper_bound(p + 1, p + n + 1, p[r] + t) - p;
              return w + s[j - 1] - s[r];
            } else {
              int j = lower_bound(p + 1, p + n + 1, p[l] - t) - p;
              return w + s[l - 1] - s[j - 1];
            }
          }
          auto i = upper_bound(b[k].begin(), b[k].end(), r);
          if (d == 1) {
            if (i == b[k].end() || t < p[*i] - p[r]) {
              int j = upper_bound(p + 1, p + n + 1, p[r] + t) - p;
              return w + s[j - 1] - s[r];
            }
            t -= p[*i] - p[r], w += s[*i - 1] - s[r];
            if (w >= a[*i]) {
              w += a[*i], r = *i;
            } else {
              d = -1;
              if (i == b[k].begin() || t < p[*i] - p[*prev(i)]) {
                int j = lower_bound(p + 1, p + n + 1, p[*i] - t) - p;
                return j < l ? w + s[l - 1] - s[j - 1] : w;
              }
              t -= p[*i] - p[*prev(i)], w += s[l - 1] - s[*prev(i)];
              if (w >= a[*prev(i)]) {
                w += a[*prev(i)], l = *prev(i), r = *i - 1;
              } else if (w < a[*i] || t < p[*i] - p[*prev(i)]) {
                return w;
              } else {
                t -= p[*i] - p[*prev(i)], w += a[*i], l = *prev(i) + 1, r = *i, d = 1;
              }
            }
          } else {
            if (i == b[k].begin() || t < p[l] - p[*prev(i)]) {
              int j = lower_bound(p + 1, p + n + 1, p[l] - t) - p;
              return w + s[l - 1] - s[j - 1];
            }
            t -= p[l] - p[*prev(i)], w += s[l - 1] - s[*prev(i)];
            if (w >= a[*prev(i)]) {
              w += a[*prev(i)], l = *prev(i);
            } else {
              d = 1;
              if (i == b[k].end() || t < p[*i] - p[*prev(i)]) {
                int j = upper_bound(p + 1, p + n + 1, p[*prev(i)] + t) - p;
                return j > r ? w + s[j - 1] - s[r] : w;
              }
              t -= p[*i] - p[*prev(i)], w += s[*i - 1] - s[r];
              if (w >= a[*i]) {
                w += a[*i], l = *prev(i) + 1, r = *i;
              } else if (w < a[*prev(i)] || t < p[*i] - p[*prev(i)]) {
                return w;
              } else {
                t -= p[*i] - p[*prev(i)], w += a[*prev(i)], l = *prev(i), r = *i - 1, d = -1;
              }
            }
          }
        }
      };
      cout << calc() << ' ';
    }
    cout << '\n';
  }
  return 0;
}