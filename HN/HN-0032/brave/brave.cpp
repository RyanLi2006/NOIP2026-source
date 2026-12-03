
#include<bits/stdc++.h>
#define rep(i,l,r) for (int i = l; i <= r; i++)
#define rrp(i,l,r) for (int i = l; i >= r; i--)
#define tp3 tuple<int, int, int>
#define pii pair<int, int>
#define all(e) e.begin(), e.end()
#define SZ(e) (int)(e.size())
#define mkp make_pair
#define fi first
#define se second
#define eb emplace_back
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

int n, q, a[N];
LL s[N];

vector<pii> liml[N], limr[N];
int pos[N];

void fakemain(int ID) {
  cin >> n >> q;
  rep (i, 1, n) cin >> a[i];
  rep (i, 1, n) cin >> pos[i];
  rep (i, 1, n) s[i] = s[i - 1] + a[i];
  rep (i, 0, n + 1) liml[i].clear(), limr[i].clear();
  limr[n + 1] = {{2000000007, n + 1}};
  liml[0] = {{2000000007, 0}};
  rrp (i, n, 1) {
    limr[i] = limr[i + 1];
    for (auto &[v, x] : limr[i]) if (x != n + 1) v -= a[i];
    while (limr[i].size() && limr[i].back().fi <= a[i]) limr[i].pop_back();
    limr[i].eb(a[i], i);
  }
  rep (i, 1, n) {
    liml[i] = liml[i - 1];
    for (auto &[v, x] : liml[i]) if (x != 0) v -= a[i];
    while (liml[i].size() && liml[i].back().fi <= a[i]) liml[i].pop_back();
    liml[i].eb(a[i], i);
  }
  rep (i, 1, n) {
    reverse(all(liml[i])), reverse(all(limr[i]));
  }
  const int inf = 1e9;
  for (int y; q --; ) {
    LL b, les; cin >> b >> y >> les;
    int i = upper_bound(pos + 1, pos + 1 + n, y) - pos;
    int l = i - 1, r = i, dir = 0; // dir ? left : right
    if (i == n + 1) {
      cout << b << ' '; continue;
    }
    else les -= pos[i] - y;
    bool fl = 0;
    pos[n + 1] = pos[n], pos[0] = pos[1];
    while (les >= 0) {
      int F = min<LL>(b, inf);
      if (dir) {
        if (l == 0) break;
        int p = upper_bound(all(liml[l]), mkp(F, n + 1)) - liml[l].begin();
        if (p == 0) {
          if (fl) break;
          fl = 1, dir = 0, les -= pos[r] - pos[l]; 
          continue;
        }
        int nl = liml[l][p].se; 
        if (les >= pos[l] - pos[nl]) {
          les -= pos[l] - pos[nl];
          b += s[l] - s[nl];
        } else {
          int p2 = lower_bound(pos + 1, pos + 1 + n, pos[l] - les) - pos;
          b += s[l] - s[p2 - 1]; break;
        }
        dir = 0, fl = 0, l = nl;
        if (l == 0 || r == n + 1) break;
        les -= pos[r] - pos[l];
      } else {
        if (r == n + 1) break;
        int p = upper_bound(all(limr[r]), mkp(F, n + 1)) - limr[r].begin();
        if (r == n + 1 || p == 0) {
          if (fl) break;
          fl = 1, dir = 1, les -= pos[r] - pos[l];
          continue;
        }
        int nr = limr[r][p].se;
        if (les >= pos[nr] - pos[r]) {
          les -= pos[nr] - pos[r], b += s[nr - 1] - s[r - 1];
        } else {
          int p2 = upper_bound(pos + 1, pos + 1 + n, pos[r] + les) - pos - 1;
          b += s[p2] - s[r - 1]; break;
        }
        r = nr, fl = 0, dir = 1;
        if (l == 0 || r == n + 1) break;
        les -= pos[r] - pos[l];
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
  int c, T = 1;
  cin >> c >> T;
  rep (i, 1, T) fakemain(i);
  cerr << 1. * clock() / CLOCKS_PER_SEC << "s\n";
}
/*
要实现：
getR(i, x, t) 表示以 x 的战斗力从 i 往右走，时间剩 t，<走到哪里，花费多少时间>？ // 不包含 i

s[to - 1] - s[i] + x < a[to] // 会在 to 停下
查询往后第一个 > x - s[i] 的 a[to] - s[to - 1]

getL(i, x) 表示 ... 往左走....？
s[i - 1] - s[to] + x < a[to] // 会在 to 停下
查询往前第一个 > x + s[i - 1] 的 a[to] + s[to]

只会有一次二分，在最后时间不够时

要对每个点找出卡住的点，并求出若要离开这个地方至少需要多少的初始战斗力。
*/