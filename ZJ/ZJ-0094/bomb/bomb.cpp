#include <bits/stdc++.h>
#define File(x) freopen(x".in", "r" , stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; ++ i)
#define dwn(i, l, r) for (int i = (l), i##END = (r); i >= i##END; -- i)
using namespace std; typedef long long i64;

namespace Bomb{
  const int N = 14, M = (1 << 12) + 7;
  int n, q; vector<int> G[N];
  bool mp[N][N], f[M][N][N];
  i64 f[M], a[N], b[N];
  void main(){
    cin >> n >> q;
    rep(i, 1, n) G[i].clear();
    rep(i, 1, n) cin >> a[i] >> b[i];
    memset(vis, 0, sizeof vis);
    rep(i, 1, n - 1){
      int u, v; cin >> u >> v;
      G[u].push_back(v), G[v].push_back(u);
      mp[u][v] = 1, mp[v][u] = 1;
    }
    while (q --){
      int w, r; cin >> w >> r;
      int ans = 1e9;
    }
  }
}

int main(){
  File("bomb");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int id, T = 1; cin >> id >> T;
  while (T --) Bomb :: main();
  return 0;
}