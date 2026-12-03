#include <bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(false)
#define fir first
#define sec second
#define int long long
using namespace std;

namespace mort1s {
  using ull = unsigned long long;
  const int N = 5005;
  const ull base = 10;
  const int mod = 1e9 + 7;
  int n, p, ans;
  int a[N], b[N][N];
  unordered_map<ull, bool> mp;
  int cnt[N];
  inline int qpow(int a, int b) {
    int res = 1;
    while (b) {
      if (b & 1) res = res * a % mod;
      a = a * a % mod, b >>= 1;
    }
    return res;
  }
  inline void dfs(int step) {
    if (step > n) {
      int sum = 0;
      ull h = 0;
      for (int i = 1; i <= n; i++) h = (h * base + b[n][i]) % mod, sum += b[n][i];
      if (!mp[h]) {
        cnt[sum]++;
        mp[h] = 1, ans = (ans + qpow(p, sum)) % mod;
      }
      return;
    }
    for (int i = 1; i <= n; i++) b[step][i] = b[step - 1][i];
    dfs(step + 1);
    for (int i = 1; i <= n; i++) {
      for (int l = 1; l <= i; l++) {
        for (int r = i; r <= n; r++) {
          for (int j = l; j <= r; j++) b[step][j] = i;
          dfs(step + 1);
          for (int j = l; j <= r; j++) b[step][j] = b[step - 1][j];
        }
      }
    }
  }
  inline void solve(int c) {
    mp.clear();
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i], b[0][i] = a[i];
    ans = 0;
    dfs(1);
    for (int i = 0; i <= n * n; i++) cout << cnt[i] << " ", cnt[i] = 0;
    cout << '\n';
    cout << ans << '\n';
  }
}
signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  IOS;
  int c, t = 1;
  cin >> c >> t;
  while (t--) mort1s::solve(c);
  return 0;
}
/*
11:00 开题，也许我真的能1=？
完蛋了。
*/