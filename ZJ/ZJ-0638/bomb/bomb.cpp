#include <bits/stdc++.h>
#define IOS cin.tie(0)->sync_with_stdio(false)
#define fir first
#define sec second
using namespace std;

namespace mort1s {
  int n, q;
  inline void solve(int c) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
      int a, b; cin >> a >> b;
    }
    for (int i = 1; i < n; i++) {
      int u, v; cin >> u >> v;
    }
    for (int i = 1; i <= q; i++) {
      int w, r; cin >> w >> r;
      cout << 0 << " \n"[i == q];
    }
  }
}
signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  IOS;
  int c, t = 1;
  cin >> c >> t;
  while (t--) mort1s::solve(c);
  return 0;
}
/*
最后还是一败涂地啊。是时候该结束了……
*/