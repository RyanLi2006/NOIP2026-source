#include <bits/stdc++.h>

#define int long long

using namespace std;

const int kMaxN = 5e5 + 5;

int c, t, n, q, a[kMaxN], x[kMaxN], pre[kMaxN], suf[kMaxN], st1[20][kMaxN], st2[20][kMaxN], lg2[kMaxN];

int rmq1(int l, int r) {
  int k = lg2[r - l + 1];
  return max(st1[k][l], st1[k][r - (1 << k) + 1]);
}

int rmq2(int l, int r) {
  int k = lg2[r - l + 1];
  return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i], st1[0][i] = a[i] - pre[i - 1];
  suf[n + 1] = 0;
  for (int i = n; i; i--) suf[i] = suf[i + 1] + a[i], st2[0][i] = a[i] - suf[i + 1];
  for (int i = 1; i <= n; i++) cin >> x[i];
  for (int i = 1; i <= 19; i++)
    for (int j = 1; j + (1 << i) - 1 <= n; j++) {
      st1[i][j] = max(st1[i - 1][j], st1[i - 1][j + (1 << (i - 1))]);
      st2[i][j] = max(st2[i - 1][j], st2[i - 1][j + (1 << (i - 1))]);
    }
  for (int i = 2; i <= n; i++) lg2[i] = lg2[i / 2] + 1;
  for (int b, y, r; q; q--) {
    cin >> b >> y >> r;
    int cl = lower_bound(x + 1, x + n + 1, y) - x - 1, cr = cl + 1, lstl = 0, lstr = 0;
    while (cl != lstl || cr != lstr) {
      lstl = cl, lstr = cr;
      r -= x[cr] - y, y = x[cr];
      if (r < 0 || cr > n) break;
      int L = cr, R = n;
      while (L <= R) {
        int m = (L + R) >> 1;
        if (rmq1(cr, m) > b - pre[cr - 1]) R = m - 1;
        else L = m + 1;
      }
      cr = min(L, (int)(upper_bound(x + cr, x + n + 1, y + r) - x));
      r -= x[cr] - y, y = x[cr], b += pre[cr - 1] - pre[lstr - 1];
      if (r < 0 || cr > n) break;
      r -= y - x[cl], y = x[cl];
      if (r < 0 || cl < 1) break;
      L = 1, R = cl;
      while (L <= R) {
        int m = (L + R) >> 1;
        if (rmq2(m, cl) > b - suf[cl + 1]) L = m + 1;
        else R = m - 1;
      }
      cl = max(R, (int)(lower_bound(x + 1, x + cl + 1, y - r) - x - 1));
      r -= y - x[cl], y = x[cl], b += suf[cl + 1] - suf[lstl + 1];
      if (r < 0 || cl < 1) break;
    }
    cout << b << ' ';
  }
  cout << '\n';
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--)
    solve();
  return 0;
}