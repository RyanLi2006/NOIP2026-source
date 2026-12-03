#include <bits/stdc++.h>
#define eb emplace_back
#define sz(x) int((x).size())

using LL = long long;
using namespace std;


const int P = 1e9 + 7, N = 5005;
int pw[N * N], ipw[N], a[N], n, iB, B;

int qpow(int x, int y = P - 2) {
  int ans = 1;
  for (; y; y >>= 1, x = 1LL * x * x % P) {
    if (y & 1) ans = 1LL * ans * x % P;
  }
  return ans;
}

void inc(int &x, int y) {
  (x += y) %= P;
}
namespace Sub1 {
  const int N = 20;
  int f[N][N];
  void main() {
    memset(f, 0, sizeof f);
    for (int i = 0; i <= n; i++) {
      f[i + 1][i] = 1;
    }
    for (int len = 1; len <= n; len++) {
      for (int l = 1; l + len - 1 <= n; l++) {
        int r = l + len - 1;
        LL S = 0;
        for (int k = l; k <= r; k++) {
          S += a[k];
          for (int L = l; L <= k; L++) {
            for (int R = k; R <= r; R++) {
              int flg = (a[L] != k || L == k) && (a[R] != k || R == k);
              if (L == k && R == k) flg = a[k] != k;
              // for (int u = L; u <= R; u++) flg |= a[u] != k;
              if (flg) {
                // clog << k << ' ' << L << ' ' << R << endl;
                inc(f[l][r], 1LL * f[l][L - 1] * pw[k * (R - L + 1)] % P * f[R + 1][r] % P);
              }
            }
          }
        }
        inc(f[l][r], pw[S]);
      }
    }
    for (int i = 1; i <= n; i++) {
      for (int j = i; j <= n; j++) {
        // clog << f[i][j] << " \n"[j == n];
      }
    }
    cout << f[1][n] << '\n';
  }
}

namespace Sub2 {
  const int N = 7;
  map<vector<int>, int> mp;
  void dfs(vector<int> &vec, int d) {
    if (mp.find(vec) != mp.end()) {
      return ;
    }
    mp[vec] = 1;
    for (int i = 0; i < n; i++) {
      for (int j = 0; j <= i; j++) {
        vector<int> nv = vec;
        for (int k = j; k <= i; k++) nv[k] = i + 1;
        for (int k = i; k < n; k++) {
          nv[k] = i + 1;
          dfs(nv, d + 1);
        }
      }
    }
  }
  void main() {
    vector<int> vec(a + 1, a + n + 1);
    mp.clear();
    dfs(vec, 0);
    int ans = 0;
    for (auto [v, y] : mp) {
      int s = 0;
      for (auto x : v) s += x;
      inc(ans, pw[s]);
    }
    cout << ans << '\n';
  }
}

namespace FloatingMoon {
  void solve() {
    cin >> n >> B;
    iB = qpow(B);
    int flag = 1;
    for (int i = 1; i <= n; i++) {
      cin >> a[i];
      flag &= a[i] == 0;
    }
    pw[0] = ipw[0] = 1;
    for (int i = 1; i <= n * n; i++) {
      pw[i] = 1LL * pw[i - 1] * B % P;
      ipw[i] = 1LL * ipw[i - 1] * iB % P;
    }
    Sub2::main();
  }
  void main() {
    int c, T;
    cin >> c >> T;
    while (T--) {
      solve();
    }
  }
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  FloatingMoon::main();
  return 0;
}