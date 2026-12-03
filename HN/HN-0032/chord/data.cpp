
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

mt19937 rnd(chrono::steady_clock().now().time_since_epoch().count());

int l[] = {10, 100, (int)1e6};

void fakemain(int id) {
  int L = l[id % 3];
  cout << rnd() % L + 1 << ' ' << rnd() % L + 1 << '\n';
}

signed main() {
  freopen("chord.in", "w", stdout);
  cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
  int T = 100;
  cout << "0 " << T << '\n';
  while (T --) fakemain(T);
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
}