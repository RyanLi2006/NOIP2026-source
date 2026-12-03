#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int Mod = 1e9 + 7, MAXN = 5005, B = 1e5;

ll pwr1[B + 1] = {1}, pwr2[B + 1] = {1};
int Tid, T, n, number, a[MAXN];

ll qpow(ll x, ll k) {
  // return 1;
  k = (k % (Mod - 1) + Mod - 1) % (Mod - 1);
  if (x == number) {
    return pwr2[k / B] * pwr1[k % B] % Mod;
  }
  ll ret = 1;
  for (; k; k >>= 1, (x *= x) %= Mod) {
    if (k & 1) (ret *= x) %= Mod;
  }
  return ret;
}

namespace TaskB {
  ll fac[MAXN] = {1, 1}, facinv[MAXN] = {1, 1}, inv[MAXN] = {1, 1};
  ll dp[MAXN][MAXN], sum[MAXN], f[MAXN];

  ll C(int n, int m) {
    return fac[n] * facinv[m] % Mod * facinv[n - m] % Mod;
  }

  bool solve() {
    for (int i = 1; i <= n; i++) {
      if (a[i] > 0) return 0;
    }
    dp[0][0] = 1;
    ll inv = qpow(number - 1, Mod - 2);
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        int x, y;
        if (j < i) x = j, y = i - 1;
        else x = i, y = j;
        dp[i][j] = dp[i - 1][j] * (number == 1 ? y - x + 1 : (pwr1[x] * (pwr1[y - x + 1] - 1) % Mod * inv % Mod)) % Mod;
      }
      ll s = 0;
      for (int j = 1; j <= n; j++) {
        (s += dp[i - 1][j - 1]) %= Mod;
        if (j >= i) (dp[i][j] += s * pwr1[j]) %= Mod;
      }
      sum[i] = 0;
      for (int j = 0; j <= i; j++) {
        (sum[i] += dp[i][j]) %= Mod;
        // cerr << dp[i][j] << ' ';
      }
      // for (int j = 0; j <= n; j++) {
      //   cerr << dp[i][j] << ' ';
      // }
      // cerr << '\n';
    }
    // cout << sum[1] << ' ' << sum[3] << " | ";
    f[0] = 1, sum[0] = 1;
    for (int i = 1; i <= n + 1; i++) {
      f[i] = 0;
      for (int j = 0; j < i; j++) {
        (f[i] += f[j] * (sum[i - j - 1] * qpow(number, (i - j - 1) * j) % Mod)) %= Mod;
      }
      // cerr << f[i] << ' ';
    }
    cout << f[n + 1] << '\n';
    return 1;
  }
}

map<vector<int>, bool> mp;
queue<vector<int>> q;

void bfs() {
  vector<int> A(n);
  for (int i = 0; i < n; i++) A[i] = a[i + 1];
  mp[A] = 1, q.push(A);
  int ans = 0;
  while (!q.empty()) {
    auto ve = q.front(); q.pop();
    int s = 0;
    for (auto u : ve) {
      s += u;
      // cerr << u << ' ';
    }
    // cerr << '\n';
    (ans += pwr1[s]) %= Mod;
    for (int l = 1; l <= n; l++) {
      for (int r = l; r <= n; r++) {
        // if (l != 3 || r != 3) continue;
        auto u = ve;
        for (int x = l; x <= r; x++) {
          for (int i = l; i <= r; i++) u[i - 1] = x;
          if (!mp.count(u)) {
            mp[u] = 1, q.push(u);
          }
        }
      }
    }
  }
  cout << ans << '\n';
}

void Solve() {
  cin >> n >> number;
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = 1; i <= B; i++) pwr1[i] = pwr1[i - 1] * number % Mod;
  for (int i = 1; i <= B; i++) pwr2[i] = pwr2[i - 1] * pwr1[B] % Mod;


  // for (int i = 2; i <= n * 2; i++) {
  //   fac[i] = fac[i - 1] * i % Mod;
  //   inv[i] = (Mod - Mod / i) * facinv[Mod % i] % Mod;
  //   facinv[i] = facinv[i - 1] * inv[i] % Mod;
  // }

  // cout << qpow(3, 5) << '\n';
  // if (TaskB::solve()) return ;
  mp.clear(), bfs(); 
  // exit(0);
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> Tid >> T; T--; ) {
    Solve();
  }
  return 0;
}