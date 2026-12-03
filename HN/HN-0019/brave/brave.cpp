#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 5e5 + 5;
int c, t, n, q, a[N], x[N], s[N], mx[N << 2], l[N], r[N];
inline void build(int p, int l, int r) {
   mx[p] = 0;
   if (l == r) return;
   int mid = l + r >> 1;
   build(p << 1, l, mid), build(p << 1 | 1, mid + 1, r);
}
inline void upd(int p, int l, int r, int x, int v) {
   if (l == r) return mx[p] = v, void();
   int mid = l + r >> 1;
   if (x <= mid) upd(p << 1, l, mid, x, v);
   else upd(p << 1 | 1, mid + 1, r, x, v);
   mx[p] = max(mx[p << 1], mx[p << 1 | 1]);
}
inline int qry(int p, int l, int r, int op, int v) {
   if (l == r) return l;
   int mid = l + r >> 1;
   if (op)
      if (mx[p << 1] >= v) return qry(p << 1, l, mid, op, v);
      else return qry(p << 1 | 1, mid + 1, r, op, v);
   else
      if (mx[p << 1 | 1] >= v) return qry(p << 1 | 1, mid + 1, r, op, v);
      else return qry(p << 1, l, mid, op, v);
}
signed main() {
   freopen("brave.in", "r", stdin);
   freopen("brave.out", "w", stdout);
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   cin >> c >> t;
   while (t--) {
      cin >> n >> q;
      for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
      for (int i = 1; i <= n; i++) cin >> x[i];
      build(1, 1, n);
      for (int i = 1; i <= n; i++) {
         int x = qry(1, 1, n, 0, a[i] << 1);
         if (x < i && a[x] >= a[i] << 1) l[i] = x;
         else l[i] = 0;
         upd(1, 1, n, i, a[i]);
      }
      build(1, 1, n);
      for (int i = n; i; i--) {
         int x = qry(1, 1, n, 1, a[i] << 1);
         if (x > i && a[x] >= a[i] << 1) r[i] = x;
         else r[i] = n + 1;
         upd(1, 1, n, i, a[i]);
      }
      x[0] = -1e18, x[n + 1] = 1e18;
      for (int i = 1, b, y, t; i <= q; i++) {
         cin >> b >> y >> t;
         int lp = lower_bound(x, x + n + 2, y) - x - 1, rp = lp + 1, fx = 1;
         for (int j = 1; j <= 60; j++) {
            if (fx && rp > n || !fx && lp < 1) break;
            if (fx)
               if (b >= a[rp]) {
                  int nr = upper_bound(x, x + n + 2, y + t) - x;
                  if (nr > r[rp]) nr = r[rp];
                  if (nr < rp) continue;
                  b += s[nr - 1] - s[rp - 1], rp = nr;
                  if (x[rp - 1] > y) t -= x[rp - 1] - y, y = x[rp - 1];
               }
               else {
                  int nt = min(t, x[rp] - y);
                  t -= nt, y += nt, fx = 0;
               }
            else
               if (b >= a[lp]) {
                  int nl = lower_bound(x, x + n + 2, y - t) - x - 1;
                  if (nl < l[lp]) nl = l[lp];
                  if (nl > lp) continue;
                  b += s[lp] - s[nl], lp = nl;
                  if (x[lp + 1] < y) t -= y - x[lp + 1], y = x[lp + 1];
               }
               else {
                  int nt = min(t, y - x[lp]);
                  t -= nt, y -= nt, fx = 1;
               }
         }
         cout << b << " ";
      }
      cout << "\n";
      for (int i = 0; i <= n + 1; i++) a[i] = x[i] = s[i] = l[i] = r[i] = 0;
   }
   return 0;
}