#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define per(i, x, y) for (int i = x; i >= y; i--)
#define chkmax(x, y) (x = max(x, y))
#define chkmin(x, y) (x = min(x, y))
#define pb push_back
#define SZ(x) ((int)(x.size()))
// #define int long long
using namespace std;

const int MAXN = 2e5 + 5, MAXQ = 1e6 + 5;

int c, T, n, q;
int a[MAXN], b[MAXN];
vector<int> e[MAXN];

void dfs(int u, int fa) {
  
}

void solve() {
  cin >> n >> q;
  rep(i, 1, n) e[i].clear();
  rep(i, 2, n) {
    int u, v; cin >> u >> v;
    e[u].pb(v), e[v].pb(u);
  }
  rep(i, 1, n) cin >> a[i] >> b[i];
  
  rep(i, 1, q) {
    int w, r; cin >> w >> r;
    rep(root, 1, n) {
      dfs(root, 0);
    }
  }
}

signed main() {
  // freopen(".in", "r", stdin);
  // freopen(".out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> T; T--; solve());
  return 0;
}
// g++ code.cpp -o code -std=c++14 -O2 && ./code