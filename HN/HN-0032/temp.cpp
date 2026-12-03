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
template<class T> struct sgt_max {
  int n;
  vector<T> t;
  T e;
  sgt_max(int _N, T _e) { n = _N, e = _e, t.assign(2 * n + 2, e); }
  void clear() { t.assign(2 * n + 2, e); }
};
const int mod = 998244353;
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
const int N = 5e5 + 5;


void fakemain() {

}

signed main() {
  freopen(".in", "r", stdin);
  freopen(".out", "w", stdout);
  cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
  int c, T = 1;
  // cin >> c >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
}