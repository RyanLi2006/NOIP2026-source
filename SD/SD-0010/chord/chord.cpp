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

i64 query(i64 x, i64 y, i64 u) {
  i64 d = 0;
  if (x % u != 0) {
    d = u - (x % u);
  }
  i64 res = (x + d) / u;
  res = res * (y + d);
  return res;
}

i64 n, m;

void solveQ() {
  n = readqwq();
  m = readqwq();
  i64 ans = n * m;
  if (n == m) {
    ans = n;
  } else {
    i64 d = max(n, m) - min(n, m);
    for (i64 i = 1; i * i <= d; ++ i) {
      if (d % i == 0) {
        ans = min(ans, query(min(n, m), max(n, m), i));
        ans = min(ans, query(min(n, m), max(n, m), d / i));
      }
    }
  }
  printf("%lld\n", ans);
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
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);

  PTqwq::Solve();

  return 0;
}