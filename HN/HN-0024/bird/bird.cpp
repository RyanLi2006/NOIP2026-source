#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 105, P = 1e9 + 7;

int t, n, p, a[N], pw[N * N], b[N], v[N], ans;

int C(int x) {
  for (int j = 1; j <= n; j++) {
    if ((x >> (j - 1) & 1) && a[j] != b[j]) {
      return 0;
    }
    v[j] = 0;
  }
  for (int j = 1; j <= n; j++) {
    if (!(x >> (j - 1) & 1)) {
      if (!b[j]) {
        return 0;
      }
      for (int k = j; k <= b[j]; k++) {
        if (x >> (k - 1) & 1) {
          return 0;
        }
      }
      for (int k = b[j]; k <= j; k++) {
        if (x >> (k - 1) & 1) {
          return 0;
        }
      }
      if (j < b[j] && j >= b[b[j]]) {
        return 0;
      }
      if (j > b[j] && j <= b[b[j]]) {
        return 0;
      }
    }
  }
  return 1;
}

void D(int x, int v) {
  if (x == n + 1) {
    for (int i = 0; i < 1 << n; i++) {
      if (C(i)) {
        ans = (ans + v) % P;
        return;
      }
    }
    return;
  }
  for (int i = 0; i <= n; i++) {
    b[x] = i;
    D(x + 1, v * pw[i] % P);
  }
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->ios::sync_with_stdio(0);
  for (cin >> t >> t; t--; ans = 0) {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    for (int i = pw[0] = 1; i <= n * n; i++) {
      pw[i] = pw[i - 1] * p % P;
    }
    D(1, 1);
    cout << ans << '\n';
  }
  return 0;
}
/*
g++ bird.cpp -o bird -O2 -std=c++14 -Wall -Wextra && ./bird
 */