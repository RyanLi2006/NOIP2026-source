#include <bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 1e9 + 7;

void solve() {
  int n, p; cin >> n >> p;
  vector<int> a(n + 1), pw(n + 1, 1), pre(n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    pw[i] = pw[i - 1] * p % mod;
    pre[i] = (pre[i - 1] + pw[i]) % mod;
  }
  
  vector<int> f(n + 1), g(n + 2), w(n + 1), gap(n + 1); f[0] = 1;
  vector<int> cur(n + 1), mark(n + 1); cur[0] = 1;

  for (int i = 0; i <= n; i++) {
    w[0]= w[i] = 1;
    for (int j = 1; j <= i / 2; j++) {
      w[j] = w[i - j] = w[j - 1] * pw[i - 2 * j + 1] % mod;
    }

    int sum = 0;
    for (int j = 1; j <= i; j++) {
      gap[j] = w[j] * f[i - j] % mod;
      int lst = j == 1 ? mod - pre[i] : g[j];
      int val = lst * gap[j] % mod;
      (sum += val) %= mod;
      g[i + 1] = (g[i + 1] + pre[j] * val) % mod;
    }
    if (i > 0) f[i] = (mod - sum) % mod;
    gap[0] = f[i];
    int nxt = i + 1;
    int ans = 0, res = 0;

    for (int j = 0; j <= i; j++) {
      int val = cur[j];
      if (a[j] < nxt) (val += mark[j]) %= mod;
      (val *= gap[j]) %= mod;
      (ans += val) %= mod;
      if (nxt <= n && j < a[nxt])
        (res += val) %= mod;
    }

    if (i == n) { cout << ans << endl; break; }
    cur[nxt] = pw[a[nxt]] * ans % mod;
    mark[nxt] = (mod - pw[a[nxt]]) * res % mod;
  }
}

signed main() {
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bird.in", "r", stdin), freopen("bird.out", "w", stdout);
  int c, T; cin >> c >> T; while (T--) solve();
  return 0;
}