#include<bits/stdc++.h>
#define rep(i,l,r) for (int i = l; i <= r; i++)
#define rrp(i,l,r) for (int i = l; i >= r; i--)
#define tp3 tuple<int, int, int>
#define pii pair<int, int>
#define all(e) e.begin(), e.end()
#define SZ(e) (int)(e.size())
#define fi first
#define se second
template<class T> inline void cmax(T &x, T y) { x = std::max(x, y); }
template<class T> inline void cmin(T &x, T y) { x = std::min(x, y); }
using namespace std;
template<class T> struct heap : priority_queue<T> {
  void clear() { this->c.clear(); }
};
template<class T> struct mheap : priority_queue<T, vector<T>, greater<T>> {
  void clear() { this->c.clear(); }
};
typedef long long LL;
typedef unsigned long long ULL;
const int mod = 1e9 + 7;
int power(int x, int y = mod - 2) {
  int ans = 1;
  for (; y; y >>= 1, x = 1LL * x * x % mod)
    if (y & 1) ans = 1LL * ans * x % mod;
  return ans;
}
inline void inc(int &x, int y) { x += y, x >= mod && (x -= mod); }
inline void dec(int &x, int y) { x -= y, x < 0 && (x += mod); }
inline int pls(int x, int y) { return x + y >= mod ? x + y - mod : x +  y; }
struct mint {
  int v;
  mint(int _v) : v(_v) {}
  mint operator+(const mint &x) const {
    return {v + x.v >= mod ? v + x.v - mod : v + x.v};
  }
  mint operator*(const mint &x) const {
    return {(int)(1ULL * v * x.v % mod)};
  }
  mint operator-(const mint &x) const {
    return {v >= x.v ? v - x.v : v - x.v + mod};
  }
};
const int N = 5005;

int n, a[N], P;
set<vector<int>> hg;
queue<vector<int>> Q;
bool vis[N];

void solve() {
  hg.clear();
  hg.insert(vector<int>(a + 1, a + 1 + n));
  Q.emplace(*hg.begin());
  while (Q.size()) {
    auto a = Q.front(); Q.pop();
    auto tmp = a;
    rep (i, 0, n - 1) {
      tmp = a;
      rrp (p, i, 0) {
        tmp[p] = i + 1;
        if (hg.find(tmp) == hg.end()) {
          hg.insert(tmp), Q.push(tmp);
        }
      }
      tmp = a;
      rep (p, i, n - 1) {
        tmp[p] = i + 1;
        if (hg.find(tmp) == hg.end()) {
          hg.insert(tmp), Q.push(tmp);
        }
      }
    }
  }
  vector<int> pw(n * n + 5, 0);
  pw[0] = 1;
  rep (i, 1, n * n) pw[i] = (LL)pw[i - 1] * P % mod;
  int ans = 0;
  for (auto u : hg) {
    ans = (ans + pw[accumulate(u.begin(), u.end(), 0)]) % mod;
  }
  cout << ans << '\n';
}

void fakemain() {
  cin >> n >> P;
  rep (i, 1, n) cin >> a[i];
  solve();
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
  int c, T = 1;
  cin >> c >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
}
/*
1
4
10
18
28
37
44
48
52
53
55
*/