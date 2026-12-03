#include <algorithm>
#include <vector>

using namespace std;
using ll = long long;

#ifdef LOCAL_IO
#include <iostream>
#else
#include <fstream>

const string kFILE = "bird";
ifstream cin(kFILE + ".in");
ofstream cout(kFILE + ".out");
#endif

constexpr int kN = 5002, kM = 1e9 + 7;

int inv(int a, int m = kM) { return a == 1 ? 1 : m - (ll)inv(m % a, a) * m / a; }
void ifma(int &x, int y, int z) { x = (x + (ll)y * z) % kM; }
void iadd(int &x, int y) { (x += y) >= kM && (x -= kM); }
void isub(int &x, int y) { (x -= y) < 0 && (x += kM); }

int n, p, ivp, pw[kN], a[kN];

int S(int l, int r) {
  if (p == 1) {
    return r - l + 1;
  }
  return (ll)(pw[r + 1] - pw[l] + kM) * ivp % kM;
}

namespace Brute {
  int b[kN], ans;
  bool v[kN];

  bool chk() {
    fill_n(v + 1, n, 0);
    for (;;) {
      bool fc = 0;
      for (int i = 1; i <= n; ++i) {
        if (v[i]) {
          continue;
        }
        if (i == b[i]) {
          v[i] = 1, fc = 1;
        } else if (i < b[i]) {
          bool f = 1;
          for (int j = i + 1; j <= b[i]; ++j) {
            f &= v[j];
          }
          if (f) {
            v[i] = 1, fc = 1;
          }
        } else {
          bool f = 1;
          for (int j = b[i]; j < i; ++j) {
            f &= v[j];
          }
          if (f) {
            v[i] = 1, fc = 1;
          }
        }
      }
      if (!fc) {
        break;
      }
    }
    bool ok = 1;
    for (int i = 1; i <= n; ++i) {
      ok &= v[i] || b[i] == a[i];
    }
    return ok;
  }
  void D(int x, int s) {
    if (x == n + 1) {
      if (chk()) {
        // for (int i = 1; i <= n; ++i) {
        //   cerr << b[i] << ' ';
        // }
        // cerr << '\n';
        iadd(ans, s);
      }
      return;
    }
    for (int i = 0; i <= n; ++i) {
      b[x] = i;
      D(x + 1, (ll)s * pw[i] % kM);
    }
  }
  int main() {
    ans = 0;
    D(1, 1);
    return ans;
  }
}
// namespace SubB {
//   constexpr int kN = 81;

//   int f[kN][kN][kN][kN], g[kN];

//   int main() {
//     for (int len = 1; len <= n; ++len) {
//       for (int i = 1, j = len; j <= n; ++i, ++j) {
//         for (int pl = 1; pl <= i; ++pl) {
//           for (int pr = j; pr <= n; ++pr) {
//             if (len == 1) {
//               f[i][j][pl][pr] = S(pl, pr);
//             } else {
//               int s = 1;
//               for (int k = i; k <= j; ++k) {
//                 s = (ll)s * S(pl, k) % kM;
//               }
//               // f[i][j][pl][pr] = s;
//               // for (int l = i; l <= j; ++l) {
//               //   for (int r = l; r <= j; ++r) {
//               //     ifma(f[i][j][pl][pr], (ll)f[i][l - 1][pl][r - 1] * f[l + 1][r][l + 1][r] % kM * f[r + 1][j][pl][pr] % kM, pw[r]);
//               //   }
//               // }
//               // f[i][j][pl][pr] = (ll)f[i + 1][j][pl][pr] * S(pl, i) % kM;
//               // for (int k = i + 1; k < j; ++k) {
//               //   ifma(f[i][j][pl][pr], (ll)f[i + 1][k][i + 1][pr] * f[k + 1][j][pl][pr] % kM, pw[k]);
//               // }
//               // ifma(f[i][j][pl][pr], f[i + 1][j][i + 1][pr], S(j, pr));
//             }
//             // cerr << pl << ' ' << i << ' ' << j << ' ' << pr << ' ' << f[i][j][pl][pr] << endl;
//           }
//         }
//       }
//     }
//     g[0] = 1;
//     for (int i = 1; i <= n; ++i) {
//       g[i] = (g[i - 1] + f[1][i][1][i]) % kM;
//       for (int j = 2; j <= i; ++j) {
//         ifma(g[i], g[j - 2], f[j][i][j][i]);
//       }
//     }
//     return g[n];
//   }
// }

int main() {
  cin.tie(0)->sync_with_stdio(0);
  int tid, tt;
  for (cin >> tid >> tt; tt--; ) {
    cin >> n >> p;
    for (int i = pw[0] = 1; i <= n + 1; ++i) {
      pw[i] = (ll)pw[i - 1] * p % kM;
    }
    ivp = (p == 1 ? 0 : inv(p - 1));
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
    }
    cout << Brute::main() << '\n';
    // cout << SubB::main() << '\n';
  }
  return 0;
}