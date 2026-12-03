#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 5005, mod = 1e9 + 7;
int c, t, n, p, a[N], b[N], d[N], cnt;
inline void dfs(int k) {
   if (k > n) {
      int v = 1;
      for (int i = 1; i <= n; i++) {
         d[i] = b[i];
         for (int j = 1; j <= d[i]; j++) v = v * p % mod;
      }
      for (int i = 1; i <= n; i++)
         for (int j = 1; j <= n; j++) {
            for (int k = j; k && (!~d[k] || d[k] == j); k--) d[k] = -1;
            for (int k = j; k <= n && (!~d[k] || d[k] == j); k++) d[k] = -1;
         }
      for (int i = 1; i <= n; i++)
         if (~d[i] && a[i] ^ d[i])
            return;
      cnt = (cnt + v) % mod;
      return;
   }
   for (int i = 0; i <= n; i++) b[k] = i, dfs(k + 1);
}
signed main() {
   freopen("bird.in", "r", stdin);
   freopen("bird.out", "w", stdout);
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   cin >> c >> t;
   while (t--) {
      cin >> n >> p;
      for (int i = 1; i <= n; i++) cin >> a[i];
      cnt = 0, dfs(1), cout << cnt << "\n";
   }
   return 0;
}