#include <bits/stdc++.h>
#define fori(na, st, ed) for (int na = st; na <= ed; na++)
#define forn(na, ed) fori(na, 1, ed)
#define fora(na, st, ed) for (int na = st; na >= ed; na--)
#define fors(na, st) fora(na, st, 1)
#define int long long
using namespace std;
namespace code {
const int N = 5e3 + 5, MOD = 1e9 + 7;
int n, p, ans;
vector<int> a;
int qpow(int x, int n) {
  if (n == 0) {
    return 1;
  }
  while (!(n & 1)) {
    n >>= 1;
    x = (x * x) % MOD;
  }
  int res = x;
  n >>= 1;
  while (n) {
    x = (x * x) % MOD;
    if (n & 1) {
      res = (res * x) % MOD;
    }
    n >>= 1;
  }
  return res;
}
void bfs() {
  queue<vector<int>> q;
  map<vector<int>, bool> mp;
  q.push(a);
  mp[a] = 1;
  while (!q.empty()) {
    vector<int> h = q.front();
    q.pop();
    forn(x, n) {
      forn(i, x) {
        fori(j, x, n) {
          vector<int> t = h;
          fori(k, i, j) { t[k] = x; }
          // for (auto y : t) {
          //   clog << y << " ";
          // }
          // clog << "\n";
          if (!mp[t]) {
            mp[t] = 1;
            q.push(t);
            int sum = 0;
            forn(i, n) { sum += t[i]; }
            ans += qpow(p, sum);
            ans %= MOD;
          }
        }
      }
    }
  }
}
void solve() {
  cin >> n >> p;
  a.clear();
  ans = 0;
  a.push_back(0);
  forn(i, n) {
    int x;
    cin >> x;
    a.push_back(x);
    ans += x;
  }
  ans = qpow(p, ans);
  bfs();
  cout << ans << "\n";
}
} // namespace code
signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  int c, T = 1;
  cin >> c >> T;
  while (T-- > 0) {
    code::solve();
  }
}
// 3h? TLE