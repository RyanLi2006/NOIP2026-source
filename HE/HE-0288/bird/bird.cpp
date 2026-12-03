#include<bits/stdc++.h>
#define up(i,l,r) for(L i=l,E##i=r;i<=E##i;++i)
#define dn(i,l,r) for(L i=l,E##i=r;i>=E##i;--i)
using namespace std; using L = long long;
constexpr L N = 5005, M = 1e9 + 7;
int c, t, n, p, a[N];
L ans = 0;
L pw(L a, L n) {
  L r = 1;
  while (n) {
    if (n & 1) (r *= a) %= M;
    (a *= a) %= M, n >>= 1;
  }
  return r;
}
namespace sol1 {
  set<string> vis;
  void dfs(string const& x) {
    if (vis.count(x)) return;
    vis.insert(x);
    L sum = 0;
    up (i, 1, n) sum += x[i];
    (ans += pw(p, sum)) %= M;
    up (v, 1, n) up (l, 1, v) up (r, v, n) {
      string y = x;
      up (i, l, r) y[i] = v;
      dfs(y);
    }
  }
  void main() {
    string r(n + 1, 0);
    up (i, 1, n) r[i] = a[i];
    vis.clear();
    ans = 0;
    dfs(r);
    cout << ans << '\n';
  }
}
int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> c >> t;
  while (t--) {
    cin >> n >> p;
    up (i, 1, n) cin >> a[i];
    if (c == 0 || c == 1 || c == 2) sol1::main();
  }
  return 0;
}
