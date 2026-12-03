#include <bits/stdc++.h>
using namespace std;
const int mod = 1000'000'007;
const int N = 5000;
void add(int& x, int y) { ((x += y) >= mod) && (x -= mod); }
int qp(int a, int b) {
  int res = 1; while (b) {
    if (b & 1) res = 1ll * res * a % mod;
    b >>= 1, a = 1ll * a * a % mod;
  } return res;
}
int n, p, a[N + 5], sum[N + 5];
namespace sub1 {
  const int N = 80;
  int g[N * N + 5];
  map<vector<int>, bool> mp;
  void cls() {
    mp.clear();
    for (int i = 0; i <= n * n; i++)
      g[i] = 0;
  }
  void dfs(const vector<int>& a) {
    mp[a] = 1;
    int s = 0;
    for (auto& v : a) s += v;
    ++g[s];
    vector<int> b;
    for (int x = 1; x <= n; x++) {
      for (int l = x; l >= 1; l--) {
        b = a;
        for (int p = x; p >= l; p--)
          b[p - 1] = x;
        for (int r = x; r <= n; r++) {
          b[r - 1] = x;
          if (!mp.count(b)) dfs(b);
        }
      }
    }
  }
  void solve() {
    vector<int> vec(n, 0);
    for (int i = 1; i <= n; i++) vec[i - 1] = a[i];
    dfs(vec);
    int ans = 0;
    for (int i = 0, w = 1; i <= n * n; i++, w = 1ll * w * p % mod) {
      add(ans, 1ll * g[i] * w % mod);
    }
    cout << ans << '\n';
    cls();
  }
}
void solve(int pid) {
  cin >> n >> p;
  for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
  // if (n <= 6 || pid <= 2) {
    sub1::solve();
  //   return ;
  // }
}
int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t; while (t--) solve(c);
  return 0;
} // g++ bird.cpp -o bird -std=c++14 -O2 -static -Wall -Wextra