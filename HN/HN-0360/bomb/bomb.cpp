#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 105;

int c, t, n, q, a[kMaxN], b[kMaxN], d[kMaxN];
array<int, 2> e[kMaxN];
vector<int> _e[kMaxN];
bool f[kMaxN];
int p, d;

void S(int x, int _f, int _d) {
  (_d > d) && (p = x, d = _d);
  for (int i : _e[x]) {
    if (i != _f) {
      S(i, x, _d + 1);
    }
  }
}

signed main() {
  for (cin >> c >> t; t--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i] >> b[i];
    }
    for (int i = 1, x, y; i < n; i++) {
      cin >> x >> y;
      e[i] = {x, y};
    }
    for (int w, r; q--;) {
      cin >> w >> r;
      ans = 1e18;
      for (int i = 0; i < (1 << n - 1); i++) {
        fill(_e + 1, _e + n + 1, _e[0]);
        int s = 0;
        for (int j = 1; j < n; j++) {
          if (i >> j - 1 & 1) {
            s += 2;
            _e[e[j][0]].push_back(e[j][1]), _e[e[j][1]].push_back(e[j][0]);
          }
        }
        fill(f + 1, f + n + 1, 0);
        int v = 0;
        for (int j = 1; j <= n; j++) {
          if (!f[j]) {
            p = 0, d = 0;
            S(j, 0, 0);
            d = 0;
            S(p, 0, 0);
            s -= d;
            v++;
          }
        }
        if (s <= w && v - 1 <= r) {
          fill(d + 1, d + n + 1, 0);
          fill(_e + 1, _e + n + 1, _e[0]);
          for (int j = 1; j < n; j++) {
            if (!(i >> j - 1 & 1)) {
              _e[e[j][0]].push_back(e[j][1]), _e[e[j][1]].push_back(e[j][0]);
            }
          }
          for (int j = 1; j <= n; j++) {
            if (!f[j]) {
              for (int k : _e[j]) {
                d[k]++;
              }
            }
          }
          
        }
      }
    }
  }
  return 0;
}