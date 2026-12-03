#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pil = pair<int, ll>;

constexpr int N = 5000 + 5;
constexpr int mod = 1e9 + 7;
namespace Basic {
  int add(int x, int y) { return (x += y) >= mod ? x - mod : x; }
  int dec(int x, int y) { return (x -= y) < 0 ? x + mod : x; }
  void ad(int &x, int y) { (x += y) >= mod && (x -= mod); }
  void de(int &x, int y) { (x -= y) < 0 && (x += mod); }
  int neg(int x) { return x ? mod - x : 0; }

  int qpow(int a, int b) {
    int r = 1;
    while (b) {
      if (b & 1) r = 1ll * r * a % mod;
      a = 1ll * a * a % mod, b >>= 1;
    }
    return r;
  }
  int inv(int x) { return qpow(x, mod - 2); }

  int fac[N], ifac[N];
  void fac_init(int n = N - 1) {
    fac[0] = 1;
    for (int i = 1; i <= n; i++) {
      fac[i] = 1ll * fac[i - 1] * i % mod;
    }
    ifac[n] = inv(fac[n]);
    for (int i = n - 1; i >= 0; i--) {
      ifac[i] = 1ll * ifac[i + 1] * (i + 1) % mod;
    }
  }
  int binom(int n, int m) {
    if (n < m || m < 0) return 0;
    return 1ll * fac[n] * ifac[m] % mod * ifac[n - m] % mod;
  }
}
using namespace Basic;

int n, p, a[N];
int Pow[N * N];
int f[N][N], F[N];

set<vector<int>> S;
void DFS(vector<int> A) {
  S.insert(A);
  for (int l = 0; l < n; l++) {
    for (int r = l; r < n; r++) {
      for (int k = l + 1; k <= r + 1; k++) {
        auto B = A;
        fill(B.begin() + l, B.begin() + r + 1, k);
        if (S.find(B) == S.end()) DFS(B);
      }
    }
  }
}

void solve() {
  cin >> n >> p;
  Pow[0] = 1;
  for (int i = 1; i <= n * n; i++) {
    Pow[i] = 1ll * Pow[i - 1] * p % mod;
  }
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }

  S.clear();
  DFS(vector<int>(a + 1, a + n + 1));
  int ans = 0;
  for (auto arr : S) {
    int s = accumulate(arr.begin(), arr.end(), 0);
    ad(ans, Pow[s]);
  }
  cout << ans << "\n";
  // cerr << "total = " << S.size() << "\n";
  // for (auto arr : S) {
  //   for (int i = 0; i < n; i++) {
  //     cerr << arr[i] << " \n"[i == n - 1];
  //   }
  // }
  // cerr << "-----\n";
  // f[0][0] = 1, F[0] = 1;
  // for (int i = 1; i <= n; i++) {
  //   if (i == 1) F[i] = p;
  //   else {
  //     F[i] = 0;
  //     for (int q = 0; q <= i - 1; q++) {
  //       ad(F[i], 1ll * f[i - 1][q] * add(Pow[q + 1], Pow[i * (q + 1)]) % mod * Pow[i - 1 - q] % mod);
  //     }
  //     for (int k = 2; k <= i - 1; k++) {
  //       for (int q1 = 0; q1 <= k - 2; q1++) {
  //         for (int q2 = 0; q2 <= i - 1 - k; q2++) {
  //           ad(F[i], 1ll * f[k - 2][q1] * f[i - 1 - k][q2] % mod * Pow[k * (q1 + q2 + 3) + k - 2 - q1 + k * (i - k - 1 - q2)] % mod);
  //         }
  //       }
  //     }
  //   }
  //   for (int q = 0; q <= i; q++) {
  //     f[i][q] = 0;
  //     if (q) ad(f[i][q], f[i - 1][q - 1]);
  //     for (int m = 1; m <= i; m++) {
  //       ad(f[i][q], 1ll * f[i - m][q] * F[m] % mod * Pow[(i - m) * m] % mod);
  //     }
  //   }
  // }
  // int ans = 0;
  // for (int q = 0; q <= n; q++) {
  //   ad(ans, f[n][q]);
  // }
  // for (int m = 1; m <= n; m++) {
  //   for (int q = 0; q <= m; q++) {
  //     cerr << m << " " << q << ": " << f[m][q] << "\n";
  //   }
  //   cerr << "full: " << F[m] << "\n";
  // }
  // cout << ans << "\n";
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr), cout.tie(nullptr);

  int task, tests; cin >> task >> tests;
  while (tests--) {
    solve();
  }
}
// g++ -o bird bird.cpp -O2 -std=c++14 -fsanitize=undefined,address
