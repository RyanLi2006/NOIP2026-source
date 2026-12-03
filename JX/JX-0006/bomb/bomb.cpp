// afo
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 2e5 + 9;
int n, q, a[N], b[N], pr[N], sf[N];
vector<int> es[N];
bool chk(int x, int w) {
  int p = upper_bound(pr + 1, pr + n + 1, x) - pr - 1;
  int q = lower_bound(sf + 1, sf + n + 1, x, greater<>()) - sf;
  // cerr << p << ' ' << q << '\n';
  return q - p - 1 <= w;
}
signed main() {
#ifndef LOCAL
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  int cid, tt;
  cin >> cid >> tt;
  while (tt--) {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i], es[i].clear();
    for (int i = 1, x, y; i < n; ++i) {
      cin >> x >> y;
      es[x].push_back(y), es[y].push_back(x);
    }
    for (int i = 1, lst = 0; i <= n; ++i) {
      lst = min(b[i], lst + a[i]);
      pr[i] = max(pr[i - 1], lst);
      // cerr << pr[i] << ' ';
    }
    // cerr << '\n';
    for (int i = n, lst = sf[n + 1] = 0; i >= 1; --i) {
      lst = min(b[i], lst + a[i]);
      sf[i] = max(sf[i + 1], lst);
      // cerr << sf[i] << ' ';
    }
    // cerr << '\n';
    // cerr << chk(4, 0) << '\n';
    // return 0;
    while (q--) {
      int w, rs;
      cin >> w >> rs;
      int l = 0, r = 2e9;
      while (l < r) {
        int m = (l + r) >> 1;
        if (chk(m, w)) r = m;
        else l = m + 1;
      }
      cout << l << ' ';
    }
    cout << '\n';
  }
}