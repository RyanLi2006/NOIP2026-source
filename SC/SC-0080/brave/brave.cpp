#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
using i64 = long long;

inline i64 read() {
  i64 x = 0, flag = 1;
  char ch = getchar();
  while (!isdigit(ch)) {
    if (ch == '-') flag = -1;
    ch = getchar();
  }
  while (isdigit(ch)) {
    x = x * 10 + ch - '0';
    ch = getchar();
  }
  return x * flag;
}

const int N = 5e5 + 5;
i64 st1[23][N], st2[23][N];

void solve() {
  int n = read(), q = read();
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) a[i] = read();
  vector<i64> pre(n + 1), suf(n + 2);
  for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
  for (int i = n; i; i--) suf[i] = suf[i + 1] + a[i];

  vector<i64> x(n + 2); x[0] = -1e18, x[n + 1] = 1e18;
  for (int i = 1; i <= n; i++) x[i] = read();
  int lg = __lg(n) + 1;
  for (int i = 1; i <= n; i++) st1[0][i] = a[i] - pre[i - 1];
  for (int i = 1; i <= lg; i++)
    for (int j = 1; j + (1 << i) - 1 <= n; j++)
      st1[i][j] = max(st1[i - 1][j], st1[i - 1][j + (1 << i - 1)]);
  for (int i = 1; i <= n; i++) st2[0][i] = a[i] - suf[i + 1];
  for (int i = 1; i <= lg; i++)
    for (int j = 1; j + (1 << i) - 1 <= n; j++)
      st2[i][j] = max(st2[i - 1][j], st2[i - 1][j + (1 << i - 1)]);

  while (q--) {
    i64 b = read(), y = read(), rem = read();
    int r = lower_bound(x.begin() + 1, x.end(), y) - x.begin();
    int l = r - 1, flag = 1;
    while (true) {
      if (rem <= 0) break;
      if (flag == 1 && r == n + 1) break;
      if (flag == 0 && l == 0) break;
      if (l && b < a[l] && r != n + 1 && b < a[r]) break;
      if (flag == 1) {
        int ql = r, qr = upper_bound(x.begin() + 1, x.end(), y + rem) - x.begin();

        auto qmax = [&](int l, int r) {
          int k = __lg(r - l + 1);
          return max(st1[k][l], st1[k][r - (1 << k) + 1]);
        };

        auto check = [&](int pos) {
          i64 val = qmax(r, pos) + pre[r - 1];
          return b < val;
        };

        while (ql < qr) {
          int mid = ql + qr >> 1;
          if (check(mid)) qr = mid;
          else ql = mid + 1;
        }

        b += pre[ql - 1] - pre[r - 1];
        r = ql;
        rem -= x[r] - y;
        y = x[r];
        if (ql == n + 1) break;
        flag ^= 1;
      } else {
        int ql = lower_bound(x.begin(), x.end(), y - rem) - x.begin() - 1, qr = l;

        auto qmax = [&](int l, int r) {
          int k = __lg(r - l + 1);
          return max(st2[k][l], st2[k][r - (1 << k) + 1]);
        };

        auto check = [&](int pos) {
          i64 val = qmax(pos, l) + suf[l + 1];
          return b < val;
        };

        while (ql < qr) {
          int mid = ql + qr + 1 >> 1;
          if (check(mid)) ql = mid;
          else qr = mid - 1;
        }
        b += suf[qr + 1] - suf[l + 1];
        l = qr;
        rem -= y - x[l];
        y = x[l];
        if (qr == 0) break;
        flag ^= 1;
      }
    }

    printf("%lld%c", b, " \n"[!q]);
  }
}

signed main() {
  freopen("brave.in", "r", stdin),
  freopen("brave.out", "w", stdout);
  int c = read(), T = read(); while (T--) solve();
  return 0;
}