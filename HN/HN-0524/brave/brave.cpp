#include <bits/stdc++.h>

using namespace std;
using ll = long long;
#define int ll

const int N = 5e5 + 5;

int c, t, n, q, a[N], x[N], b, y, k;

namespace subtask1 {
  bool check() {
    return q <= 2000 && n <= 2000;
  }

  void solve() {
    while (q--) {
      cin >> b >> y >> k;
      int qwq = lower_bound(x + 1, x + n + 1, y) - x;
      for (int i = y, l = qwq - 1, r = qwq, f = 1; k >= 1; ) {
        if (f == 1) {                // 向右走
          k -= x[r] - i, i = x[r];
          if (k < 0 || r > n) break;
          if (b < a[r]) {
            f = -1;
          } else {
            b += a[r];
            r++;
          }
        } else {
          k -= i - x[l], i = x[l];
          if (k < 0 || l < 1) break;
          if (b < a[l]) {
            f = 1;
          } else {
            b += a[l];
            l--;
          }
        }
       // cout << b << " " << i << " " << l << " " << r << " " << k << " " << f << "     ";
        if (b < a[r] && b < a[l]) break;
      }
      cout << b << " ";
    }
  }
} // 36pts

namespace subtask2 {
  bool check() {
    return 15 <= c && c <= 17;
  }

  int s[N], pre[N], ans[N];

  struct Node {
    int b, y, k, id;
  } awa[N];

  bool cmp(const Node &i, const Node &j) {
    return i.b < j.b;
  }

  void solve() {
    fill(s, s + n + 1, 0), fill(pre, pre + n + 1, 0), fill(ans, ans + q + 1, 0);
    x[0] = x[1];
    for (int i = 1; i <= n; i++) {
      pre[i] = pre[i - 1] + a[i];
      s[i] = max(s[i - 1], max(s[i - 1] + x[i] - x[i - 1] - pre[i - 1], a[i] - pre[i - 1]));
    }
    for (int i = 1; i <= q; i++) {
      cin >> awa[i].b >> awa[i].y >> awa[i].k;
      awa[i].b -= x[1] - awa[i].y;
      awa[i].id = i;
    }
    sort(awa + 1, awa + q + 1, cmp);
    for (int i = 1, j = 0; i <= q; i++) {
      for (; j < n && awa[i].b >= s[j + 1]; j++) {
      }
      ans[awa[i].id] = b + pre[j];
    }
    for (int i = 1; i <= q; i++) {
      cout << ans[i] << " ";
    }
    cout << "\n";
  }
}

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
  }
  if (subtask1::check()) {
    subtask1::solve();
  }
  cout << "\n";
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  cin >> c >> t;
  while (t--) {
    solve();
  }
  return 0;
}
