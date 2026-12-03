#include <bits/stdc++.h>

namespace ZeroOf149 {

using std::cin;
using std::cout;

using ll = long long;

constexpr int N = 5e5 + 5, Lg = 20, Inf = 0x3f3f3f3f;

int c, TT, n, T, a[N], x[N], st[Lg][N];
ll pre[N];

int query(int l, int r) {
  if (l > r) return 0;
  int k = std::__lg(r - l + 1);
  return std::max(st[k][l], st[k][r - (1 << k) + 1]);
}

int my_main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(nullptr)->sync_with_stdio(false);

  for (cin >> c >> TT; TT--;) {
    // Please (be) Clear.
    // notice All the Corners!!!
    cin >> n >> T;
    std::fill(pre, pre + n + 1, 0ll);
    for (int k = 0; k < Lg; ++k) std::fill(st[k], st[k] + n + 1, 0);
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      pre[i] = pre[i - 1] + a[i];
      st[0][i] = a[i];
    }
    for (int i = 1; i <= n; ++i) cin >> x[i];
    for (int k = 1; (1 << k) <= n; ++k)
      for (int l = 1, r = 1 << k; r <= n; ++l, ++r)
        st[k][l] = std::max(st[k - 1][l], st[k - 1][l + (1 << (k - 1))]);
    a[0] = a[n + 1] = Inf;
    for (int t = 1; t <= T; ++t) {
      ll b, tim;
      int l, r, p;
      cin >> b >> p >> tim;
      bool is_r = true;
      r = std::lower_bound(x + 1, x + n + 1, p) - x;
      l = r - 1;
      if (r > n) goto End;
      tim -= x[r] - p;
      while (tim >= 0 && b >= std::min(a[l], a[r])) {
        if (is_r) {
          if (a[r] > b) {
            if (l <= 0) break;
            is_r = false;
            tim -= x[r] - x[l];
            continue;
          }
          b += a[r];
          if (r >= n) break;
          int nr = r;
          for (int k = Lg - 1; k >= 0; --k) {
            int rb = nr + (1 << k);
            if (rb > n) continue;
            if (st[k][nr + 1] <= b && x[rb] - x[r] <= tim) nr = rb;
          }
          b += pre[nr] - pre[r];
          tim -= x[nr] - x[r];
          if (nr >= n) break;
          tim -= x[nr + 1] - x[nr];
          r = nr + 1;
        } else {
          if (a[l] > b) {
            if (r > n) break;
            is_r = true;
            tim -= x[r] - x[l];
            continue;
          }
          b += a[l];
          if (l <= 1) break;
          int nl = l;
          for (int k = Lg - 1; k >= 0; --k) {
            int lb = nl - (1 << k);
            if (lb <= 0) continue;
            if (st[k][lb] <= b && x[l] - x[lb] <= tim) nl = lb;
          }
          b += pre[l - 1] - pre[nl - 1];
          tim -= x[l] - x[nl];
          if (nl <= 1) break;
          tim -= x[nl] - x[nl - 1];
          l = nl - 1;
        }
      }
    End:
      cout << b << " \n"[t == T];
    }
  }

  return 0;
}

}

int main() { return ZeroOf149::my_main(); }
