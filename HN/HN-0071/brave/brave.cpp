#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define per(i, x, y) for (int i = x; i >= y; i--)
#define chkmax(x, y) (x = max(x, y))
#define chkmin(x, y) (x = min(x, y))
#define pb push_back
#define SZ(x) ((int)(x.size()))
#define int long long 
using namespace std;

const int MAXN = 5e5 + 5;

int cid, T, n, q;
int a[MAXN], x[MAXN], s[MAXN];

int v1[MAXN], v2[MAXN];
#define ls (rt << 1)
#define rs (rt << 1 | 1)
#define mid (l + r >> 1)
int t1[MAXN << 2], t2[MAXN << 2];
void build(int rt, int l, int r) {
  if (l == r) {
    t1[rt] = v1[l], t2[rt] = v2[l];
    return;
  }
  build(ls, l, mid), build(rs, mid + 1, r);
  t1[rt] = max(t1[ls], t1[rs]);
  t2[rt] = max(t2[ls], t2[rs]);
}
int Q1(int rt, int l, int r, int L, int R, int v) {
  if (L > R || t1[rt] <= v) return 0;
  if (l == r) return l;
  int res = 0;
  if (mid < R) res = Q1(rs, mid + 1, r, L, R, v);
  if (L <= mid && !res) res = Q1(ls, l, mid, L, R, v);
  return res;
}
bool debug;
int Q2(int rt, int l, int r, int L, int R, int v) { 
  if (L > R || t2[rt] <= v) return n + 1;
  if (l == r) return l;
  int res = n + 1;
  if (L <= mid) res = Q2(ls, l, mid, L, R, v);
  if (mid < R && res == n + 1) res = Q2(rs, mid + 1, r, L, R, v);
  return res;
}
int tst=0;
void solve() {
  cin >> n >> q;
  rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
  rep(i, 1, n) cin >> x[i];
  rep(i, 1, n) v1[i] = a[i] + s[i], v2[i] = a[i] - s[i - 1];

  // ++tst;
  // if(tst==54){
  //   cerr << n << ' ' << q << '\n';
  //   rep(i,1,n)cerr<<a[i]<<' ';
  //   cerr<<'\n';
  //   rep(i,1,n)cerr<<x[i]<<' ';
  //   cerr<<'\n';
  // }
  build(1, 1, n);
  rep(i, 1, q) {
    int b, y, t;
    cin >> b >> y >> t;

    // if(tst==54){
    //   cerr<<b<<' '<<y<<' '<<t<<'\n';
    // }
    // atack, pos, time
    if (y > x[n]) { cout << b << ' '; continue; }
    int id = lower_bound(x + 1, x + 1 + n, y) - x;
    if (t < x[id] - y) { cout << b << ' '; continue; }
    t -= (x[id] - y); 
    
    int d = 1; // direction
    if (b >= a[id]) {
      b += a[id];
    } else {
      if (id == 1 || b < a[id - 1] || t < x[id] - x[id - 1]) { cout << b << ' '; continue; }
      b += a[id - 1], t -= x[id] - x[id - 1];
      id--, d = 0;
    }
    int mnl[2] = {n + 1, n + 1}, mxr[2] = {0, 0};
    for (int l = id, r = id; t > 0; ) {
      if (l == mnl[d] && r == mxr[d]) break;
      chkmin(mnl[d], l), chkmax(mxr[d], r);
      
      if (d == 0) { // r go left
        int lim = lower_bound(x + 1, x + 1 + n, x[r] - t) - x;
        if (lim >= l) break;
        int to = Q1(1, 1, n, 1, l - 1, b + s[l - 1]);
        if (to == 0 || lim > to) {
          b += s[l - 1] - s[lim - 1];
          break;
        }
        t -= x[r] - x[to], b += s[l - 1] - s[to];
        t -= x[to + 1] - x[to]; if (t <= 0) break;
        l = to + 1, d ^= 1;
      } else { // l go right
        int lim = upper_bound(x + 1, x + 1 + n, x[l] + t) - x - 1;
        if (lim <= r) break;
        int to = Q2(1, 1, n, r + 1, n, b - s[r]);
        if (to == n + 1 || lim < to) {
          b += s[lim] - s[r];
          break;
        }
        t -= x[to] - x[l], b += s[to - 1] - s[r];
        t -= x[to] - x[to - 1]; if (t <= 0) break;
        r = to - 1, d ^= 1;
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  // int ST = clock();
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> cid >> T; T--; solve());
  // cerr << 1. * (clock() - ST) / CLOCKS_PER_SEC;
  return 0;
}
// g++ brave.cpp -o brave -std=c++14 -O2 && ./brave