#include <fstream>
#include <algorithm>

using namespace std;
using LL = long long;

const LL kMaxN = 5e5 + 5, kLog = 19;

ifstream cin("brave.in");
ofstream cout("brave.out");

// right: need & left: need
LL wyy[kMaxN][kLog], zrr[kMaxN][kLog], sum[kMaxN], a[kMaxN], p[kMaxN], c, t, n, lim, q;

// first pos, attack, time
bool findNext(LL &x, LL &b, LL &r) {
  bool fail = 1;
  for (LL i = lim; i >= 0; i--) {
    LL nxt = x + (1 << i) - 1;
    if (nxt <= n && b >= wyy[x][i] && r >= p[nxt] - p[x]) {
      b += sum[nxt] - sum[x - 1];
      r -= p[nxt + 1] - p[x];
      x += 1 << i;
      fail = 0;
    }
  }
  return fail;
}

bool findPrev(LL &x, LL &b, LL &r) {
  bool fail = 1;
  for (LL i = lim; i >= 0; i--) {
    LL nxt = x - (1 << i) + 1;
    if (nxt >= 1 && b >= zrr[x][i] && r >= p[x] - p[nxt]) {
      b += sum[x] - sum[nxt - 1];
      r -= p[x] - p[nxt - 1];
      x -= 1 << i;
      fail = 0;
    }
  }
  return fail;
}

int main() { 
  for (cin >> c >> t; t; t--) {
    cin >> n >> q;
    lim = __lg(n);
    for (LL i = 1; i <= n; i++) {
      cin >> a[i];
      wyy[i][0] = zrr[i][0] = a[i];
      sum[i] = sum[i - 1] + a[i];
    }
    p[0] = -1e18;
    for (LL i = 1; i <= n; i++) {
      cin >> p[i];
    }
    p[n + 1] = 1e18;
    for (LL j = 1; j <= lim; j++) {
      for (LL i = 1; i <= n; i++) {
        LL nxt = i + (1 << (j - 1));
        wyy[i][j] = max(wyy[i][j - 1], nxt <= n ? wyy[nxt][j - 1] - (sum[nxt - 1] - sum[i - 1]) : 0);
        nxt = i - (1 << (j - 1));
        zrr[i][j] = max(zrr[i][j - 1], nxt >= 1 ? zrr[nxt][j - 1] - (sum[i] - sum[nxt]) : 0);
      }
    }
    for (LL b, y, r; q; q--) {
      cin >> b >> y >> r;
      LL cur = upper_bound(p + 1, p + n + 1, y) - p;
      if (cur > n) {
        cout << b << ' ';
        continue;
      }
      LL s = cur - 1, t = cur;
      r -= p[cur] - y;
      bool dir = 0, fail = 0;
      while (r >= 0) {
        bool res;
        if (dir == 0) {
          res = findNext(t, b, r);
          r -= p[t] - p[s];
        } else {
          res = findPrev(s, b, r);
          r -= p[t] - p[s];
        }
        if (res && fail) {
          break;
        }
        fail = res;
        dir ^= 1;
      }
      cout << b << ' ';
    }
    cout << '\n';
  }
  return 0;
}