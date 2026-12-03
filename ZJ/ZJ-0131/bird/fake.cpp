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
int n, p, a[N + 5], sum[N + 5];
namespace sub1 {
  const int N = 80;
  int f[N + 1][N + 1][N * N + 1], g[N * N + 1];
  void cls() {
    for (int i = 0; i <= n; i++) {
      for (int r = 0; r <= n; r++) {
        for (int s = 0; s <= 4; s++) {
          if (f[i][r][s]) {
            cout << i << ' ' << r << ' ' << s << ' ' << f[i][r][s] << '\n';
          }
          f[i][r][s] = 0;
        }
      }
    }
    for (int i = 0; i <= n * n; i++) g[i] = 0;
  }
  void solve() {
    f[0][0][0] = 1;
    for (int i = 0, v; i < n; i++) {
      v = i + 1;
      for (int r = 0; r <= n; r++) {
        for (int s = 0; s <= 4; s++) if (f[i][r][s]) {
          add(f[i + 1][r][s], f[i][r][s]);
          for (int j = v, tj; j <= n; j++) {
            if (a[j] == v && j != i + 1) continue ;
            tj = j; while (tj <= n && a[tj + 1] == v) ++tj;
            
            if (v > r) {
              if ()
              for (int l = v; l > r; l--) {
                if (a[l] == v && l != i + 1) continue ;
                if (a[i + 1] == v && l == i + 1 && j == i + 1) continue ;
                add(f[i + 1][tj][s + sum[l - 1] - sum[r] + v * (tj - l + 1)], f[i][r][s]);
              }
            } else {
              add(f[i + 1][tj][s + v * (tj - r)], f[i][r][s]);
              cerr << "!!!!!!!!!\n";
            }
          }
        }
      }
    }
    int ans = 0;
    for (int r = 0; r <= n; r++)
      for (int s = 0; s <= n * n; s++) if (f[n][r][s])
        add(g[s + sum[n] - sum[r]], f[n][r][s]);
    for (int s = 0, w = 1; s <= 4; s++, w = 1ll * w * p % mod) {
      cout << "? " << s << ' ' << g[s] << '\n';
      add(ans, 1ll * g[s] * w % mod);
    }
    cout << ans << '\n';
    cls();
  }
}
void solve(int pid) {
  cin >> n >> p;
  for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
  if (n <= 80 || pid <= 11) {
    sub1::solve();
    return ;
  }
}
int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t; while (t--) solve(c);
  return 0;
} // g++ bird.cpp -o bird -std=c++14 -O2 -static -Wall -Wextra