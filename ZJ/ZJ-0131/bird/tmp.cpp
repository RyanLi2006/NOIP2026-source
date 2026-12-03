#include <bits/stdc++.h>
using namespace std;
const int mod = 1000'000'007;
const int N = 5000;
void add(int& x, int y) { ((x += y) >= mod) && (x -= mod); }
int qp(int a, int b) {
  int res = 1; while (b) {
    if (b & 1) res = 1ll * res * a % mod;
    b >>= 1, a = 1ll * a * a % mod;
  } return res;
}
int n, p, a[N + 5];
namespace sub1 {
  const int N = 16;
  int f[2][N * N + 1][1 << N | 3];
  void solve() {
    bool now = 0;
    f[now][0][0] = 1;
    // int pat = 0;
    // for (int i = 1; i <= n; i++)
    //   pat = pat << 1 | (a[i] > 0);
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j <= n * n; j++)
        for (int S = 0; S < (1 << n); S++)
          f[now ^ 1][j][S] = 0;
      for (int S = 0; S < (1 << n); S++) if (!(S >> (i - 1) & 1)) {
        bool flag = 0;
        for (int l = i, lS = 0; l >= 1; l--) {
          if (S >> (l - 1) & 1) break ;
          lS |= (1 << (l - 1));
          flag |= 
          for (int r = i, rS = 0; r <= n; r++) {

          }
        }
      }
      now ^= 1;
    }
  }
}
void solve(int pid) {
  cin >> n >> p;
  for (int i = 1; i <= n; i++) cin >> a[i];
  if (n <= 16 || pid <= 9) {
    sub1::solve();
    return ;
  }
}
int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t; while (t--) solve(c);
  return 0;
}