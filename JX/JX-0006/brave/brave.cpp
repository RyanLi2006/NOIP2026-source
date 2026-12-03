#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr int N = 5e5 + 9, inf = 0x3f3f3f3f;
int n, q, a[N], pos[N];
i64 s[N], tmp[N];
struct segtree {
  i64 sgt[N << 2];
  inline void build(int u, int l, int r) {
    if (l == r) return sgt[u] = tmp[l], void();
    int m = (l + r) >> 1;
    build(u << 1, l, m), build(u << 1 | 1, m + 1, r);
    sgt[u] = max(sgt[u << 1], sgt[u << 1 | 1]);
  }
  inline int find(int u, int l, int r, int x, int y, i64 z) {
    if (sgt[u] <= z) return n + 1;
    if (l == r) return l;
    int m = (l + r) >> 1, res = n + 1;
    if (m >= x) res = find(u << 1, l, m, x, y, z);
    if (m < y && res == n + 1) res = find(u << 1 | 1, m + 1, r, x, y, z);
    return res;
  }
} pre, suc;
signed main() {
#ifndef LOCAL
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  int cid, tt;
  cin >> cid >> tt;
  while (tt--) {
    cin >> n >> q;
    a[1] = a[n + 2] = 0, pos[1] = -inf, pos[n + 2] = inf, n += 2;
    for (int i = 2; i < n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
    s[n] = s[n - 1];
    for (int i = 2; i < n; ++i) cin >> pos[i];
    for (int i = 1; i <= n; ++i) tmp[i] = a[i] - s[i - 1];
    suc.build(1, 1, n);
    for (int i = 1; i <= n; ++i) tmp[n - i + 1] = a[i] + s[i];
    pre.build(1, 1, n);
    while (q--) {
      int y;
      i64 t, b;
      cin >> b >> y >> t;
      if (y > pos[n - 1]) {
        cout << b << ' ';
        continue;
      }
      int r = lower_bound(pos + 1, pos + n + 1, y) - pos;
      int l = r - 1, rf = 0, lf = 0;
      t -= pos[r] - y;
      while (t >= 0 && rf < 2 && lf < 2 && lf + rf < 2) {
// cerr<<l<<' '<<r<<' '<<t<<' '<<o<<'\n';
        int lim = upper_bound(pos + 1, pos + n + 1, pos[r] + t) - pos - 1;
        int R = suc.find(1, 1, n, r, lim, b - s[r - 1]);
        if (R > lim) R = lim + 1;
        // while (R <= lim && b - s[r - 1] >= a[R] - s[R - 1]) ++R;
        // assert(nxt == R);
        if (R == r) ++rf;
        else rf = 0;
        b += s[R - 1] - s[r - 1];
        if (R > lim || rf + lf >= 2) break;
        t -= pos[R] - pos[r], r = R, t -= pos[r] - pos[l];
        if (t < 0) break;
        lim = lower_bound(pos + 1, pos + n + 1, pos[l] - t) - pos;
        int L = n - pre.find(1, 1, n, n - l + 1, n - lim + 1, b + s[l]) + 1;
        // cerr << n << ' ' << pre.find(1, 1, n, n - l + 1, n - lim + 1, b + s[l]) << ' ' << pre.find(n - l + 1, n - lim + 1, b + s[l]) << '\n';
        if (L < lim) L = lim - 1;
// cerr<<lim<<'\n';
        // while (L >= lim && b + s[l] >= a[L] + s[L]) --L;
        // assert(nxt == L);
// cerr<<L<<'\n';
        if (l == L) ++lf;
        else lf = 0;
        b += s[l] - s[L];
        if (L < lim || lf == 2) break;
// cerr<<pos[l]-pos[L]<<' '<<pos[r]-pos[L]<<'\n';
        t -= pos[l] - pos[L], l = L, t -= pos[r] - pos[l];
      }
      cout << b << ' ';
    }
    cout << '\n';
  }
}