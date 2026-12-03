#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 5005, ko = 1e9 + 7;

int t, n, p, a[kMaxN], b[kMaxN], ans;
bool f[kMaxN];

void S(int s) {
  if (s > n) {
    for (int i = 1; i <= n; i++) {
      f[i] = (a[i] == b[i]);
    }
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        if (!f[j]) {
          for (int k = min(b[j], j); k <= max(b[j], j); k++) {
            f[k] = 0;
          }
        }
      }
    }
    bool o = 1;
    for (int i = 1; i <= n; i++) {
      if (!b[i] && (a[i] || !f[i])) {
        o = 0;
      }
      for (int j = i + 1; j <= n; j++) {
        if (!f[i] && !f[j] && b[i] >= j && b[j] <= i) {
          o = 0;
        }
      }
    }
    if (o) {
      int v = 1, s = 0;
      for (int i = 1; i <= n; i++) {
        s += b[i];
      }
      // cout << s << "\n";
      for (; s--; v = 1LL * v * p % ko);
      // for (int i = 1; i <= n; i++) cout << b[i] << " "; cout << "\n";
      // for (int i = 1; i <= n; i++) cout << f[i] << " "; cout << "\n";
      ans = (ans + v) % ko;
    }
    return ;
  }
  for (int i = 0; i <= n; i++) {
    b[s] = i;
    S(s + 1);
  }
}

int main() {
  freopen("bird0.in", "r", stdin);
  freopen("pailie.out", "w", stdout);
  for (cin >> t >> t; t--;) {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    ans = 0;
    S(1);
    cout << ans << "\n";
  }
  return 0;
}