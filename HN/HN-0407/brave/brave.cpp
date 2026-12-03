#include <bits/stdc++.h>

using namespace std;
using LL = long long;

ifstream fin("brave.in");
ofstream fout("brave.out");

const LL kMaxN = 1e6 + 5;

LL c, T, n, q, a[kMaxN], x[kMaxN], lst[kMaxN], nxt[kMaxN], t[kMaxN << 2], lsh[kMaxN], ans[kMaxN];
vector<array<LL, 2>> g[kMaxN]; // id, b

void link(LL x, LL y) {
  lst[y] = x, nxt[x] = y;
}

void del(LL x) {
  link(lst[x], nxt[x]);
}

void build(LL x, LL l, LL r) {
  if (l == r) {
    t[x] = 1e9;
    return;
  }
  LL m = l + r >> 1;
  build(x << 1, l, m), build(x << 1 | 1, m + 1, r);
  t[x] = min(t[x << 1], t[x << 1 | 1]);
}

void modify(LL x, LL l, LL r, LL a, LL d) {
  if (l > a || r < a) {
    return;
  }
  if (l == r) {
    t[x] = min(t[x], d);
    return;
  }
  LL m = l + r >> 1;
  modify(x << 1, l, m, a, d), modify(x << 1 | 1, m + 1, r, a, d);
  t[x] = min(t[x << 1], t[x << 1 | 1]);
}

LL query(LL x, LL l, LL r, LL a, LL b) {
  if (l > b || r < a) {
    return 1e9;
  }
  if (a <= l && r <= b) {
    return t[x];
  }
  LL m = l + r >> 1;
  return min(query(x << 1, l, m, a, b), query(x << 1 | 1, m + 1, r, a, b));
}

int main() {
  for (fin >> c >> T; T; T--) {
    fin >> n >> q;
    for (LL i = 1; i <= n; i++) {
      fin >> a[i];
    }
    for (LL i = 1; i <= n; i++) {
      fin >> x[i];
    }
    if (c <= 9) {
      for (LL b, y, r; q; q--) {
        fin >> b >> y >> r;
        LL e = upper_bound(x + 1, x + n + 1, y) - x - 1;
        if (e == 0) {
          for (LL j = 1; j <= n; j++) {
            LL dis = x[j] - y;
            if (dis > r) {
              break;
            }
            r -= dis;
            if (b < a[j]) {
              break;
            }
            b += a[j];
            y = x[j];
          }
          fout << b << ' ';
        } else if (e == n) {
          fout << b << ' ';
        } else {
          for (LL i = 1; i <= n; i++) {
            lst[i] = i - 1, nxt[i] = i + 1;
          }
          nxt[0] = 1, lst[n + 1] = n;
          LL p = e, zrr = 1, f = 0, cnt = n - 1;
          r += (y - x[p]);
          // cout << "test #" << _ << '\n';
          // cout << b << ' ' << y << ' ' << r << '\n';
          while (1) {
            LL l = p;
            p = zrr ? nxt[p] : lst[p];
            // cout << p << '\n';
            if (p > n || p < 1) {
              break;
            }
            LL dis = abs(x[p] - x[l]);
            if (r < dis) {
              break;
            }
            r -= dis;
            if (b < a[p]) {
              zrr ^= 1;
              f++;
              if (f == 2) {
                break;
              }
              continue;
            }
            f = 0;
            b += a[p];
            del(p);
            cnt--;
            if (cnt == 0) {
              break;
            }
          }
          fout << b << ' ';
        }
      }
    } else if (c >= 10 && c <= 12) {
      vector<LL> s(n + 1);
      LL mx = *max_element(a + 1, a + n + 1);
      for (LL i = 1; i <= n; i++) {
        s[i] = s[i - 1] + a[i];
      }
      for (LL i = 1; i <= n; i++) {
        lst[i] = i - 1, nxt[i] = i + 1;
      }
      nxt[0] = 1, lst[n + 1] = n;
      for (LL b, y, r; q; q--) {
        fin >> b >> y >> r;
        LL e = upper_bound(x + 1, x + n + 1, y) - x - 1;
        if (e == 0) {
          for (LL j = 1; j <= n; j++) {
            LL dis = x[j] - y;
            if (dis > r) {
              break;
            }
            r -= dis;
            if (b > mx) {
              b += a[j];
              int pos = upper_bound(x + 1, x + n + 1, x[j] + r) - x - 1;
              b += s[pos] - s[j];
              break;
            }
            if (b < a[j]) {
              break;
            }
            b += a[j];
            y = x[j];
          }
          fout << b << ' ';
        } else if (e == n) {
          fout << b << ' ';
        } else {
          set<int> eee;
          LL p = e, zrr = 1, f = 0, cnt = n - 1;
          r += (y - x[p]);
          while (1) {
            LL l = p;
            p = zrr ? nxt[p] : lst[p];
            if (p > n || p < 1) {
              break;
            }
            LL dis = abs(x[p] - x[l]);
            if (r < dis) {
              break;
            }
            r -= dis;
            if (b >= mx) {
              b += a[p];
              if (zrr) {
                int pos = upper_bound(x + 1, x + n + 1, x[p] + r) - x - 1;
                b += s[pos] - s[p];
              } else {
                int pos = lower_bound(x + 1, x + n + 1, x[p] - r) - x;
                b += s[p - 1] - s[pos - 1];
              }
              break;
            }
            if (b < a[p]) {
              zrr ^= 1;
              f++;
              if (f == 2) {
                break;
              }
              continue;
            }
            f = 0;
            b += a[p];
            del(p);
            eee.insert(p - 1), eee.insert(p + 1);
            cnt--;
            if (cnt == 0) {
              break;
            }
          }
          fout << b << ' ';
          for (int i : eee) {
            lst[i] = i - 1, nxt[i] = i + 1;
          }
        }
      }
    } else if (c >= 15 && c <= 17) {
      vector<LL> b(n + 1), s(n + 1);
      b[1] = a[1];
      s[1] = a[1];
      LL nc = 0;
      for (LL i = 2; i <= n; i++) {
        b[i] = a[i] + b[i - 1] - 2 * a[i - 1];
        s[i] = s[i - 1] + a[i];
        lsh[++nc] = b[i];
        g[i].clear();
      }
      vector<array<LL, 3>> qe(q + 1);
      for (LL b, r, y, i = 1; i <= q; i++) {
        fin >> b >> r >> y;
        lsh[++nc] = b;
        qe[i] = {b, r, y};
      }
      sort(lsh + 1, lsh + nc + 1);
      nc = unique(lsh + 1, lsh + nc + 1) - lsh - 1;
      build(1, 1, nc);
      for (LL i = 1; i <= q; i++) {
        LL b = qe[i][0], r = qe[i][1], y = qe[i][2];
        LL d = x[1] - y;
        if (r < d) {
          ans[i] = b;
        } else {
          r -= d;
          LL p = upper_bound(x + 1, x + n + 1, r + x[1]) - x - 1;
          g[p].push_back({i, b});
        }
      }
      for (LL i = 1; i <= n; i++) {
        modify(1, 1, nc, lower_bound(lsh + 1, lsh + nc + 1, b[i]) - lsh, i);
        for (auto j : g[i]) {
          LL a = min(query(1, 1, nc, lower_bound(lsh + 1, lsh + nc + 1, j[1]) - lsh + 1, nc), i + 1);
          ans[j[0]] = s[a - 1] + j[1];
        }
      }
      for (LL i = 1; i <= q; i++) {
        fout << ans[i] << ' ';
      }
    } else {
      vector<LL> s(n + 1);
      LL mx = *max_element(a + 1, a + n + 1);
      for (LL i = 1; i <= n; i++) {
        s[i] = s[i - 1] + a[i];
      }
      for (LL i = 1; i <= n; i++) {
        lst[i] = i - 1, nxt[i] = i + 1;
      }
      nxt[0] = 1, lst[n + 1] = n;
      for (LL b, y, r; q; q--) {
        fin >> b >> y >> r;
        LL e = upper_bound(x + 1, x + n + 1, y) - x - 1;
        if (e == 0) {
          for (LL j = 1; j <= n; j++) {
            LL dis = x[j] - y;
            if (dis > r) {
              break;
            }
            r -= dis;
            if (b > mx) {
              b += a[j];
              int pos = upper_bound(x + 1, x + n + 1, x[j] + r) - x - 1;
              b += s[pos] - s[j];
              break;
            }
            if (b < a[j]) {
              break;
            }
            b += a[j];
            y = x[j];
          }
          fout << b << ' ';
        } else if (e == n) {
          fout << b << ' ';
        } else {
          set<int> eee;
          LL p = e, zrr = 1, f = 0, cnt = n - 1;
          r += (y - x[p]);
          while (1) {
            LL l = p;
            p = zrr ? nxt[p] : lst[p];
            if (p > n || p < 1) {
              break;
            }
            LL dis = abs(x[p] - x[l]);
            if (r < dis) {
              break;
            }
            r -= dis;
            if (b >= mx) {
              b += a[p];
              if (zrr) {
                int pos = upper_bound(x + 1, x + n + 1, x[p] + r) - x - 1;
                b += s[pos] - s[p];
              } else {
                int pos = lower_bound(x + 1, x + n + 1, x[p] - r) - x;
                b += s[p - 1] - s[pos - 1];
              }
              break;
            }
            if (b < a[p]) {
              zrr ^= 1;
              f++;
              if (f == 2) {
                break;
              }
              continue;
            }
            f = 0;
            b += a[p];
            del(p);
            eee.insert(p - 1), eee.insert(p + 1);
            cnt--;
            if (cnt == 0) {
              break;
            }
          }
          fout << b << ' ';
          for (int i : eee) {
            lst[i] = i - 1, nxt[i] = i + 1;
          }
        }
      }
    }
    fout << '\n';
  }
  return 0;
}