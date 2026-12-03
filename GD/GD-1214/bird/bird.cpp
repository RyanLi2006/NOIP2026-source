#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, mod = 1000000007;
int c, t, n, p, a[N], b[N], pp[N], pre[N], sum[N], suf[N], pw[N], vis[1000010], ans;
queue<int> q;
signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  scanf("%lld%lld", &c, &t);
  while(t--) {
    scanf("%lld%lld", &n, &p);
    int u = 0;
    for(int i = 1; i <= n; i++) {
      scanf("%lld", &a[i]);
      u = u * (n + 1) + a[i];
    }
    memset(vis, 0, sizeof(vis));
    vis[u] = 1;
    q.push(u);
    pp[0] = 1;
    for(int i = 1; i <= n * n; i++)
      pp[i] = pp[i - 1] * p % mod;
    ans = 0;
    while(!q.empty()) {
      int u = q.front();
      q.pop();
      int tot = 0;
      suf[n + 1] = 0;
      for(int i = n; i >= 1; i--) {
        a[i] = u % (n + 1);
        u /= n + 1;
        suf[i] = 0;
        for(int j = i; j <= n; j++)
          suf[i] = suf[i] * (n + 1) + a[j];
        tot += a[i];
      }
      (ans += pp[tot]) %= mod;
      pre[0] = 0, pw[0] = sum[0] = 1;
      for(int i = 1; i <= n; i++) {
        pre[i] = pre[i - 1] * (n + 1) + a[i];
        pw[i] = pw[i - 1] * (n + 1);
        sum[i] = sum[i - 1] + pw[i];
      }
      for(int l = 1; l <= n; l++)
        for(int r = l; r <= n; r++)
          for(int x = l; x <= r; x++) {
            int v = pre[l - 1] * pw[n - l + 1] + suf[r + 1] + (sum[n - l] - (r < n ? sum[n - r - 1] : 0)) * x;
            if(!vis[v]) {
              vis[v] = true;
              q.push(v);
            }
          }
    }
    printf("%lld\n", ans);
  }
  return 0;
} 

