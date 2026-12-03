#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const int kMaxN = 5e5 + 5, kL = 21;
const LL kInf = 1e16;

LL s[kMaxN], f[2][kL][kMaxN], a[kMaxN], x[kMaxN], n, q, t;
int lg[kMaxN];
// f[0]: left, f[1]:right

void PreWork() {
  lg[0] = -1;
  for (int i = 1; i <= n; i++) {
    lg[i] = lg[i >> 1] + 1;
  }
  for (int i = 1; i < kL; i++) {
    for (int j = 1; j + (1 << i) - 1 <= n; j++) {
      f[0][i][j] = max(f[0][i - 1][j], f[0][i - 1][j + (1 << i - 1)]);
      f[1][i][j] = max(f[1][i - 1][j], f[1][i - 1][j + (1 << i - 1)]);
    }
  }
}

LL Query(int o, int l, int r) {
  if (l > r) {
    return -kInf;
  } else {
    int x = lg[r - l + 1];
    return max(f[o][x][l], f[o][x][r - (1 << x) + 1]);
  }
}

void Calc() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    s[i] = s[i - 1] + a[i];
  }
  x[0] = -kInf;
  for (int i = 1; i <= n; i++) {
    cin >> x[i];
    f[0][0][i] = a[i] + s[i];
    f[1][0][i] = a[i] - s[i - 1];
  }
  x[n + 1] = kInf;
  PreWork();
  for (LL b, y, r, o; q; q--) {
    cin >> b >> y >> r;
    o = 0;
    LL vl = y, vr = y;
    // vl,vr don't have dot
    while (r > 0) {
      int pr = lower_bound(x, x + n + 2, vr) - x;
      int pl = upper_bound(x, x + n + 2, vl) - x - 1;
      // cerr << vl << " " << vr << "\n";
      LL _vl = vl, _vr = vr;
      if (o == 0) {
        r -= vr - vl;
        if (pr <= n && r >= 0) {
          int fl = pr, fr = n + 1;
          while (fl < fr) {
            int mid = fl + fr >> 1;
            if (r < x[mid] - vr || Query(1, pr, mid) > b - s[pl]) {
              fr = mid;
            } else {
              fl = mid + 1;
            }
          }
          r -= x[fr] - vr, vr = x[fr];
        } else {
          break;
        }
        o = 1;
      } else {
        r -= vr - vl;
        if (pl >= 1 && r >= 0) {
          int fl = 0, fr = pl;
          while (fl < fr) {
            int mid = fl + fr + 1 >> 1;
            if (vl - x[mid] > r || Query(0, mid, pl) > s[pr - 1] + b) {
              fl = mid;
            } else {
              fr = mid - 1;
            }
          }
          r -= vl - x[fl], vl = x[fl];
        } else {
          break;
        }
        o = 0;
      }
      if (_vl == vl && _vr == vr) {
        break;
      }
    }
    int pr = lower_bound(x + 1, x + n + 1, vr) - x;
    int pl = upper_bound(x + 1, x + n + 1, vl) - x - 1;
    // cout << r << " " << pl << " " << pr << "\n";
    cout << s[pr - 1] - s[pl] + b << " ";
  }
  cout << "\n";
}

void Init() {

}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c;
  for (cin >> c >> t; t; t--) {
    Calc();
    Init();
  }
  return 0;
}