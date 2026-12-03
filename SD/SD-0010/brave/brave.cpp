#include <bits/stdc++.h>

using namespace std;

using i64 = long long;

namespace PTqwq {

i64 readqwq() {
  i64 x = 0;
  bool f = false;
  char c = getchar();
  for (; c < '0' || c > '9'; c = getchar()) f |= (c == '-');
  for (; c >= '0' && c <= '9'; c = getchar()) x = (x << 1) + (x << 3) + (c - '0');
  if (f) {
    x = -x;
  }
  return x;
}

const int N = 5e5 + 50;
const int B = 21;

i64 n, m, a[N], b[N], curLg[N], stMax[B][N], pre[N];

i64 query(i64 x, i64 p, i64 y) {
  if (p > b[n]) {
    return x;
  }
  i64 o = lower_bound(b + 1, b + 1 + n, p) - b;
  i64 l = o, r = o, d = 1;
  y = y - (b[o] - p);
  if (y < 0) {
    return x;
  }
  if (x >= a[o]) {
    x += a[o];
  } else {
    if (o == 1) {
      return x;
    }
    if (x >= a[o - 1]) {
      y = y - (b[o] - b[o - 1]);
      if (y < 0) {
        return x;
      }
      x += a[o - 1];
      l = o - 1, r = o - 1, d = -1;
    } else {
      return x;
    }
  }
  i64 tot = 0;
  while (y >= 0) {
    tot ++;
    if (l > 1 && r < n) {
      if (x < min(a[l - 1], a[r + 1])) {
        break;
      }
    }
    i64 cur = x;
    if (d == 1) {
      if (r == n) {
        break;
      }
      y = y - (b[r + 1] - b[r]);
      if (y < 0) {
        break;
      }
      if (x >= a[r + 1]) {
        y = y + (b[r + 1] - b[r]);
        for (i64 i = curLg[n - r]; i >= 0; -- i) {
          if (r + (1 << i) <= n) {
            if (cur >= stMax[i][r + 1] && y >= b[r + (1 << i)] - b[r]) {
              y = y - (b[r + (1 << i)] - b[r]);
              x = x + (pre[r + (1 << i)] - pre[r]);
              r = r + (1 << i);
            }
          }
        }
      } else {
        y = y - (b[r + 1] - b[l]);
        d = -1;
      }
    } else {
      if (l == 1) {
        break;
      }
      y = y - (b[l] - b[l - 1]);
      if (y < 0) {
        break;
      }
      if (x >= a[l - 1]) {
        y = y + (b[l] - b[l - 1]);
        for (i64 i = curLg[l - 1]; i >= 0; -- i) {
          if (l - (1 << i) >= 1) {
            if (cur >= stMax[i][l - (1 << i)] && y >= b[l] - b[l - (1 << i)]) {
              y = y - (b[l] - b[l - (1 << i)]);
              x = x + (pre[l - 1] - pre[l - (1 << i) - 1]);
              l = l - (1 << i);
            }
          }
        }
      } else {
        y = y - (b[r] - b[l - 1]);
        d = 1;
      }
    }
  }
  return x;
}

i64 ansQ[N];

void solveQ() {
  n = readqwq();
  m = readqwq();
  curLg[0] = -1;
  pre[0] = 0;
  for (i64 i = 1; i <= n; ++ i) {
    a[i] = readqwq();
    stMax[0][i] = a[i];
    curLg[i] = curLg[i / 2] + 1;
    pre[i] = pre[i - 1] + a[i];
  }
  for (i64 i = 1; i < B; ++ i) {
    for (i64 x = 1; x + (1 << i) - 1 <= n; ++ x) {
      stMax[i][x] = max(stMax[i - 1][x], stMax[i - 1][x + (1 << (i - 1))]);
    }
  }
  for (i64 i = 1; i <= n; ++ i) {
    b[i] = readqwq();
  }
  for (i64 i = 1; i <= m; ++ i) {
    i64 x = readqwq();
    i64 y = readqwq();
    i64 z = readqwq();
    ansQ[i] = query(x, y, z);
  }
  for (i64 i = 1; i <= m; ++ i) {
    printf("%lld%c", ansQ[i], " \n"[i == m]);
  }
}

void Solve() {
  i64 cntC = readqwq();
  i64 T = readqwq();
  for (i64 i = 1; i <= T; ++ i) {
    solveQ();
  }
}

}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);

  PTqwq::Solve();

  return 0;
}