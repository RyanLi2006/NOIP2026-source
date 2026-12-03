#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 200010;
int c, t, n, q, u, v, a[N], b[N], f[1 << 12], x[12];
vector<int> g[N];
signed main() {
  scanf("%lld%lld", &c, &t);
  while(t--) {
    scanf("%lld%lld", &n, &q);
    for(int i = 1; i <= n; i++)
      scanf("%lld%lld", &a[i], &b[i]);
    for(int i = 1; i < n; i++) {
      scanf("%lld%lld", &u, &v);
      g[u].push_back(v);
      g[v].push_back(u);
    }
    while(q--) {
    }
  }
  return 0;
}

