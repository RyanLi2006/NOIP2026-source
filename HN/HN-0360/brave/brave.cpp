#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 5e5 + 5;

int c, t, n, q, a[kMaxN], x[kMaxN], s[kMaxN], v[kMaxN];

void Solve1() {
  for (int b, y, r; q--;) {
    cin >> b >> y >> r;
    int p = lower_bound(x + 1, x + n + 1, y) - x;
    r -= x[p] - y;
    int pl = p - 1, pr = p;
    for (; ;) {
      bool f = 0;
      for (; pr <= n;) {
        r -= x[pr] - x[p];
        p = pr;
        if (r < 0 || a[pr] > b) break;
        f = 1;
        b += a[pr];
        pr++;
      }
      if (r < 0 || pr > n) break;
      for (; pl >= 1;) {
        r -= x[p] - x[pl];
        p = pl;
        if (r < 0 || a[pl] > b) break;
        f = 1;
        b += a[pl];
        pl--;
      }
      if (r < 0 || pl < 1) break;
      if (!f) break;
    }
    cout << b << " ";
  }
  cout << "\n";
}

void Solve2() {
  int maxa = 0;
  for (int i = 1; i <= n; i++) {
    s[i] = s[i - 1] + a[i];
    maxa = max(maxa, a[i]);
  }
  for (int b, y, r; q--;) {
    cin >> b >> y >> r;
    int p = lower_bound(x + 1, x + n + 1, y) - x;
    r -= x[p] - y;
    int pl = p - 1, pr = p, o = -1;
    for (; ;) {
      bool f = 0;
      for (; pr <= n;) {
        r -= x[pr] - x[p];
        p = pr;
        if (r < 0 || a[pr] > b) break;
        f = 1;
        b += a[pr];
        pr++;
        if (b > maxa) {
          o = 1;
          break;
        }
      }
      if (o != -1) break;
      if (r < 0 || pr > n) break;
      for (; pl >= 1;) {
        r -= x[p] - x[pl];
        p = pl;
        if (r < 0 || a[pl] > b) break;
        f = 1;
        b += a[pl];
        pl--;
        if (b > maxa) {
          o = 0;
          break;
        }
      }
      if (o != -1) break;
      if (r < 0 || pl < 1) break;
      if (!f) break;
    }
    if (o == 1) {
      int vl = pr - 1, vr = n + 1;
      for (; vl + 1 < vr;) {
        int m = vl + vr >> 1;
        (x[m] - x[p] <= r) ? (vl = m) : (vr = m);
      }
      b += s[vl] - s[p];
    }
    if (o == 0) {
      int vl = 0, vr = pl + 1;
      for (; vl + 1 < vr;) {
        int m = vl + vr >> 1;
        (x[p] - x[m] <= r) ? (vr = m) : (vl = m);
      }
      b += s[p - 1] - s[vr - 1];
    }
    cout << b << " ";
  }
  cout << "\n";
}

void Solve3() {
  for (int i = 1; i <= n; i++) {
    s[i] = s[i - 1] + a[i];
    v[i] = max(v[i - 1], a[i] - s[i - 1]);
  }
  for (int b, y, r; q--;) {
    cin >> b >> y >> r;
    r -= x[1] - y;
    int pl = 0, pr = n + 1;
    for (; pl + 1 < pr;) {
      int m = pl + pr >> 1;
      ((x[m] - x[1] <= r) && (b >= v[m])) ? (pl = m) : (pr = m);
    }
    cout << b + s[pl] << " ";
  }
  cout << "\n";
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0) -> sync_with_stdio(0);
  for (cin >> c >> t; t--;) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
      cin >> x[i];
    }
    if (c <= 9) {
      Solve1();
    } else if (15 <= c && c <= 17) {
      Solve3();
    } else {
      Solve2();
    }
  }
  return 0;
}