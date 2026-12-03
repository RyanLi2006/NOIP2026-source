#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=(a);i<=(b);i++)
using namespace std;
constexpr int N = 5e3 + 5, M = 1e9 + 7;
using ll = long long;
namespace Last_Dance {
  int n, p;
  vector<int> a;
  ll qpow(ll a, ll b) {
    ll r = 1;
    for (; b; b >>= 1, a = a * a % M)
      if (b & 1) r = r * a % M;
    return r;
  }
  set<vector<int>> S, vis;
  void dfs(vector<int> a) {
    S.insert(a);
    fo(i, 1, n) {
      fo(j, i, n) {
        fo(k, i, j) {
          vector<int> b = a;
          fo(l, i, j) b[l] = k;
          if (!S.count(b)) {
            S.insert(b), dfs(b);
          }
          if (vis.count(a))  return;
        }
        if (vis.count(a))  return;
      }
      if (vis.count(a))  return;
    }
    vis.insert(a);
  }
  void main() {
    cin >> n >> p;
    a.resize(n + 1);
    S.clear(),vis.clear();
    fo(i, 1, n) cin >> a[i];
    dfs(a);
    ll ans = 0;
    for (auto r : S) {
      int Sum = accumulate(r.begin(), r.end(), 0);
      ans = (ans + qpow(p, Sum)) % M;
    }
    cout << ans << "\n";
  }
}
int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(nullptr);
  int c, t;
  cin >> c >> t;
  while (t--)  Last_Dance::main();
  return 0;
}
/*

*/
