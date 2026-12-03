#include <bits/stdc++.h>
using namespace std;

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int L = 19, N = 5E5 + 5;

int n, q, a[N], x[N];
i64 s[N], v[L][N], w[L][N];

void Proc() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) cin >> a[i];
  for (int i = 1; i <= n; ++i) cin >> x[i];

  for (int i = 1; i <= n; ++i)
    s[i] = a[i] + s[i - 1], v[0][i] = a[i] - s[i - 1], w[0][i] = a[i] + s[i];
  for (int d = 1; d < L; ++d)
    for (int i = 1; i + (1 << d) - 1 <= n; ++i) {
      v[d][i] = max(v[d - 1][i], v[d - 1][i + (1 << (d - 1))]);
      w[d][i] = max(w[d - 1][i], w[d - 1][i + (1 << (d - 1))]);
    }

  for (i64 b, r; q; --q) {
    int y;
    cin >> b >> y >> r;
    int lp = upper_bound(x + 1, x + n + 1, y) - x, rp = lp - 1;

    auto right = [&]() {
      if (!r || rp == n || y + r < x[rp + 1]) return r = 0, false;
      if (b < a[rp + 1]) return r -= x[rp + 1] - y, y = x[rp + 1], false;
      
      int u = rp + 1, d = __lg(n + 1 - u);
      for (; u <= n && ~d; --d) {
        d = min(d, __lg(n + 1 - u));
        if (v[d][u] <= b - s[rp]) u += 1 << d;
      }
      
      if (u > n) {
        if (r >= x[n] - y) return r = 0, b += s[n] - s[rp], false;
        int it = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
        return r = 0, b += s[it] - s[rp], false;
      }
      if (r >= x[u] - y) {
        r -= x[u] - y, y = x[u];
        b += s[u - 1] - s[rp], rp = u - 1;
        return true;
      }
      int it = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
      return r = 0, b += s[it] - s[rp], false;
    };

    auto left = [&]() {
      if (!r || lp == 1 || y - r > x[lp - 1]) return r = 0, false;
      if (b < a[lp - 1]) return r -= y - x[lp - 1], y = x[lp - 1], false;
      
      int u = lp - 1, d = __lg(u);
      for (; u && ~d; --d) {
        d = min(d, __lg(u));
        if (w[d][u - (1 << d) + 1] <= b + s[lp - 1]) u -= 1 << d;
      }
      
      if (!u) {
        if (r >= y - x[1]) return r = 0, b += s[lp - 1], false;
        int it = lower_bound(x + 1, x + n + 1, y - r) - x;
        return r = 0, b += s[lp - 1] - s[it - 1], false;
      }
      if (r >= y - x[u]) {
        r -= y - x[u], y = x[u];
        b += s[lp - 1] - s[u], lp = u + 1;
        return true;
      }
      int it = lower_bound(x + 1, x + n + 1, y - r) - x;
      return r = 0, b += s[lp - 1] - s[it - 1], false;
    };

    while (true) {
      bool sucr = right();
      bool sucl = left();
      if (!sucr && !sucl) break;
    }

    cout << b << ' ';
  }
  cout << '\n';
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int c, t;
  cin >> c >> t;
  while (t--) Proc();

  return 0;
}