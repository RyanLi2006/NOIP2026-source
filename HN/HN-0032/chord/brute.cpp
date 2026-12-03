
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
typedef long long LL;
typedef unsigned long long ULL;
template<class T> struct heap : priority_queue<T> {
  void clear() { this->c.clear(); }
};
template<class T> struct mheap : priority_queue<T, vector<T>, greater<T>> {
  void clear() { this->c.clear(); }
};
const int N = 5e5 + 5;

int a, b;

void fakemain() {
  cin >> a >> b;
  int t = abs(b - a);
  LL ans = 2e18;
  rep (i, 0, t) {
    ans = min(ans, (LL)(a + i) / __gcd(a + i, b + i) * (b + i));
  }
  cout << ans << '\n';
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.ans", "w", stdout);
  cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
  int c, T = 1;
  cin >> c >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
}