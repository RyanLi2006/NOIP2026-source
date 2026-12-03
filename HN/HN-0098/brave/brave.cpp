#include <algorithm>
#include <iostream>
#include <fstream>

using namespace std;
using ll = long long;

ifstream fin("brave.in");
ofstream fout("brave.out");

const int kN = 5e5 + 5, kM = 23;

int C, T, n, q, tp, a[kN], c[kN], st[kN][kM];
ll s[kN];

int main() {
  fin.tie(0)->sync_with_stdio(0);
  fin >> C >> T;
  while (T--) {
    fin >> n >> q;
    for (int i = 1; i <= n; i++)
      fin >> c[i], s[i] = s[i - 1] + c[i], st[i][0] = c[i];
    for (int i = 1; i <= n; i++)
      fin >> a[i];
    for (int i = 1; i < kM; i++)
      for (int j = 1; j + (1 << (i - 1)) <= n; j++)
        st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
    auto Query = [](int l, int r) {
      int s = __lg(r - l + 1);
      return max(st[l][s], st[r - (1 << s) + 1][s]);
    };
    for (ll b, t, p; q--;) {
      fin >> b >> p >> t;
      for (int l = lower_bound(a + 1, a + n + 1, p) - a - 1, r = lower_bound(a + 1, a + n + 1, p) - a, o = 1;;) {
        if ((r == n + 1 && o == 1) || (l == 0 && o == 0) || (b < c[l] && b < c[r]) || t == 0)
          break;
        if (o == 1) {
          int L = r, R = n;
          for (int m = (L + R) / 2; L < R; m = (L + R) / 2) {
            if (Query(r, m) > b)
              R = m;
            else
              L = m + 1;
          }
          if (t < a[R] - p) {
            int f = upper_bound(a + r, a + R + 1, p + t) - a - 1;
            b += s[f] - s[r - 1];
            break;
          }
          t -= a[R] - p, b += s[R - 1] - s[r - 1], p = a[R], r = R + 1;
          if (b >= c[R])
            b += c[R];
          else
            o = 0, r = R;
        } else {
          int L = 1, R = l;
          for (int m = (L + R + 1) / 2; L < R; m = (L + R + 1) / 2) {
            if (Query(m, l) > b)
              L = m;
            else
              R = m - 1;
          }
          if (t < p - a[L]) {
            int f = lower_bound(a + L, a + l + 1, p - t) - a;
            b += s[l] - s[f - 1];
            break;
          }
          t -= p - a[L], b += s[l] - s[L], p = a[L], l = L - 1;
          if (b >= c[L])
            b += c[L];
          else
            o = 1, l = L;
        }
      }
      fout << b << ' ';
    }
    fout << '\n';
  }
  return 0;
}