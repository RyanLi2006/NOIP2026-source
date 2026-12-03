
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
  if (a > b) swap(a, b);
  int d = b - a;
  if (d == 0) {
    cout << a << '\n';
    return ;
  }
  LL ans = 1e18;
  auto upd = [&](int t) {
    int o = (t - a % t) % t;
    ans = min(ans, (LL)(a + o) / t * (b + o));
  };
  for (int i = 1; i <= d / i; i ++) if (d % i == 0) upd(i), upd(d / i);
  cout << ans << '\n';
}

signed main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
  int c, T = 1;
  cin >> c >> T;
  while (T --) fakemain();
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
}