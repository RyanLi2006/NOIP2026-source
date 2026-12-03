#include <bits/stdc++.h>
#define LL long long

using namespace std;

const LL N = 5e5 + 5, inf = 1e18, K = 20;

LL c, t, n, q, s[N], tot, zs[N], mx[N];
struct qwq {
  LL a, x;
} a[N];

void init () {
  for (int i = 1; i <= n; i++) {
    zs[i] = zs[i - 1] + a[i].a;
    mx[i] = max(mx[i - 1], a[i].a - zs[i - 1]);
  }
  a[n + 1].x = inf, a[0].x = -inf;
  a[0].a = a[n + 1].a = inf;
}

int nxtr (int l, int r, int b) {
  for (; a[r].a - zs[r - 1] <= b - zs[l - 1]; r++) {
  }
  return r;
}

int nxtl (int l, int r, int b) {
  for (; a[l].a + zs[l] <= b + zs[r]; l--) {
  }
  return l;
}

LL solve (LL b, LL y, LL tim) {
  if (15 <= c && c <= 17) {
    int l = 1, r = n, ret = 0;
    while (l <= r) {
      int mid = l + r >> 1;
      if (mx[mid] <= b && a[mid].x - y <= tim) {
        ret = mid;
        l = mid + 1;
      } else {
        r = mid - 1;
      }
    }
    return zs[ret];
  }
  int k = upper_bound(a + 1, a + n + 1, y, [](LL x, qwq y){return x < y.x;}) - a;
  if (k == n + 1 || a[k].x - y > tim) return 0;
  tim -= a[k].x - y;
  int r = k - 1, l = k;
  // cout << l << ' ' << r << '\n';
  for (int o = 1; l > 1 || r < n; o ^= 1) {
    // cout << l << ' ' << r << ' ' << nxtr(l, r + 1, b) << ' ' << tim << '\n';
    if (o == 1) {
      int rr = nxtr(l, r + 1, b);
      if (rr == r + 1) {
        if (nxtl(l - 1, r, b) == l - 1) break;
        continue;
      }
      // cout << tim << ' ' << a[rr].x << ' ' << a[k].x << '\n';
      if (tim < a[rr].x - a[k].x) {
        k = upper_bound(a + 1, a + n + 1, a[k].x + tim, [](LL x, qwq y){return x < y.x;}) - a;
        r = max(r, k - 1);
        // cout << k << '\n';
        break;
      }
      r = rr - 1;
      tim -= a[rr].x - a[k].x, k = rr;
    } else {
      int ll = nxtl(l - 1, r, b);
      if (ll == l - 1) {
        if (nxtr(l, r + 1, b) == r + 1) break;
        continue;
      }
      if (tim < a[k].x - a[ll].x) {
        k = upper_bound(a + 1, a + n + 1, a[k].x - tim, [](LL x, qwq y){return x <= y.x;}) - a;
        l = min(l, k);
        break;
      }
      l = ll + 1;
      tim -= a[k].x - a[ll].x, k = ll;
    }
  }
  return zs[r] - zs[l - 1];
}

int main () {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> t; t--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i].a;
    }
    for (int i = 1; i <= n; i++) {
      cin >> a[i].x;
    }
    init();
    // LL mx = 0;
    // for (int i = 1; i <= n; i++) {
    //   mx = max(mx, a[i].a - zs[i - 1]);
    // }
    // cout << mx << ' ' << nxt[1][0] << '\n';
    for (LL b, y, r; q--;) {
      cin >> b >> y >> r;
      cout << solve(b, y, r) + b << ' ';
    }
    cout << '\n';
  }
  return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/