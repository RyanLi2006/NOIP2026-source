#include <bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(false)
#define fir first
#define sec second
using namespace std;

namespace mort1s {
  using ll = long long;
  const int N = 6e5 + 5;
  const int M = 2e5 + 5;
  int n, q;
  ll a[N], x[N], pre[N], suf[N], s[M];
  ll mx[M << 2];
  inline void pushup(int p) {
    mx[p] = max(mx[p << 1], mx[p << 1 | 1]);
  }
  inline void build(int p, int l, int r) {
    if (l == r) return mx[p] = a[l] - s[l - 1], void();
    int mid = (l + r) >> 1;
    build(p << 1, l, mid);
    build(p << 1 | 1, mid + 1, r);
    pushup(p);
  }
  inline ll query(int p, int l, int r, int x, int y) {
    if (x <= l && r <= y) return mx[p];
    ll mid = (l + r) >> 1, res = 0;
    if (x <= mid) res = max(res, query(p << 1, l, mid, x, y));
    if (y > mid) res = max(res, query(p << 1 | 1, mid + 1, r, x, y));
    return res;
  }
  inline bool check(int mid, ll b, ll y, ll r) {
    ll m = query(1, 1, n, 1, mid);
    return b >= m && x[mid] - y <= r;
  }
  inline void solve(int c) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1, j = n; i <= n; i++, j--) pre[i] = max(pre[i - 1], a[i]), suf[i] = max(suf[i + 1], a[i]);
    for (int i = 1; i <= n; i++) cin >> x[i];
    if (c >= 10 && c <= 12) { // B a_i <= 30
      for (int i = 1; i <= q; i++) {
        ll b, y, r; cin >> b >> y >> r;
        ll lef, rig, d, p;
        lef = rig = lower_bound(x + 1, x + 1 + n, y) - (x);
        d = x[lef] - y, p = x[lef], lef--;
        while (d <= r) {
          while (d <= r && rig <= n && p <= x[rig]) {
            d += x[rig] - p, p = x[rig];
            if (d > r) break;
            if (b < a[rig]) break;
            b += a[rig], rig++;
          }
          if (rig > n || lef < 1) break;
          while (d <= r && lef >= 1 && p >= x[lef]) {
            d += p - x[lef], p = x[lef];
            if (d > r) break;
            if (b < a[lef]) break;
            b += a[lef], lef--;
          }
          if (b < a[rig] && b < a[lef]) break;
          if (rig > n || lef < 1) break;
        }
        cout << b << " \n"[i == q];
      }
    } else if (c >= 15 && c <= 17) { // C y_i < x_1
      for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
      build(1, 1, n);
      for (int i = 1; i <= q; i++) {
        ll b, y, r; cin >> b >> y >> r;
        int lef = 1, rig = n, ans = 0;
        while (lef <= rig) {
          int mid = (lef + rig) >> 1;
          if (check(mid, b, y, r)) ans = mid, lef = mid + 1;
          else rig = mid - 1;
        }
        cout << b + s[ans] << " \n"[i == q];
      }
    } else {
      for (int i = 1; i <= q; i++) {
        ll b, y, r; cin >> b >> y >> r;
        ll lef, rig, d, p;
        lef = rig = lower_bound(x + 1, x + 1 + n, y) - (x);
        d = x[lef] - y, p = x[lef], lef--;
        while (d <= r) {
          while (d <= r && rig <= n && p <= x[rig]) {
            d += x[rig] - p, p = x[rig];
            if (d > r) break;
            if (b < a[rig]) break;
            b += a[rig], rig++;
          }
          if (rig > n || lef < 1) break;
          while (d <= r && lef >= 1 && p >= x[lef]) {
            d += p - x[lef], p = x[lef];
            if (d > r) break;
            if (b < a[lef]) break;
            b += a[lef], lef--;
          }
          if (b < a[rig] && b < a[lef]) break;
          if (rig > n || lef < 1) break;
        }
        cout << b << " \n"[i == q];
      }
    }
  }
}
signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  IOS;
  int c, t = 1;
  cin >> c >> t;
  while (t--) mort1s::solve(c);
  return 0;
}
/*
9:21 开题，正解时间复杂度应为 O(nlogn)
9:30 n^2
10:18 写完 nq 了
10:47 60pts
*/