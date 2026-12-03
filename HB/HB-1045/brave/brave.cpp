#include <bits/stdc++.h>
#define fori(na, st, ed) for (int na = st; na <= ed; na++)
#define forn(na, ed) fori(na, 1, ed)
#define fora(na, st, ed) for (int na = st; na >= ed; na--)
#define fors(na, st) fora(na, st, 1)
using namespace std;
namespace code {
const int N = 5e5 + 5;
int n, q, a[N], x[N];
void solve() {
  cin >> n >> q;
  forn(i, n) { cin >> a[i]; }
  forn(i, n) { cin >> x[i]; }
  forn(i, q) {
    int y;
    long long b, r;
    cin >> b >> y >> r;
    if (y > x[n]) {
      cout << b << " ";
      continue;
    }
    int s = upper_bound(x + 1, x + n + 1, y) - x, j = s, d = 1, e = -1;
    long long t;
    bool f = 0;
    t = x[s] - y;
    if (t > r) {
      cout << b << " ";
      continue;
    }
    if (b < a[s]) {
      d = -1;
      e = j - 1;
    } else {
      b += a[s];
      f = 1;
    }
    while (true) {
      j += d;
      if (j > n || j < 1) {
        cout << b << " ";
        break;
      }
      t += abs(x[j] - x[j - d]);
      if (t > r) {
        cout << b << " ";
        break;
      }
      if (b >= a[j]) {
        b += a[j];
        f = 1;
      } else {
        if (f == 0) {
          cout << b << " ";
          break;
        }
        f = 0;
        d = -d;
        if (d == -1) {
          t += abs(x[j] - x[s]);
          if (t > r) {
            cout << b << " ";
            break;
          }
          e = j - 1;
          j = s;
        } else {
          t += abs(x[j] - x[e]);
          if (t > r) {
            cout << b << " ";
            break;
          }
          s = j + 1;
          j = e;
        }
      }
    }
  }
  cout << "\n";
}
} // namespace code
signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);
  int c, T = 1;
  cin >> c >> T;
  while (T-- > 0) {
    code::solve();
  }
}
// 2.25h TLE