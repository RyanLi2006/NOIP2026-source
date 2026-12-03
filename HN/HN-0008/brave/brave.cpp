#include <iostream> 
#include <algorithm>
#include <cmath> 

using namespace std;
using ll = long long;

void file () {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
}

const int kN = 5e5 + 5; 
const int inf = 1e9 + 1;
const int M = 19;

int n, q;
ll a[kN], x[kN], pre[kN]; 
ll st[kN][M];

int fr (int p, int k, ll x) {
  if (!k) return p; 
  return st[p][k - 1] > x ? fr(p, k - 1, x) : fr(p + (1 << (k - 1)), k - 1, x);
}

int findr (int p, ll x) {
  int k = log2(n - p + 1); 
  if (st[p][k] > x) return fr(p, k, x);
  if (st[n - (1 << k) + 1][k] > x) return fr(n - (1 << k) + 1, k, x);
  return n + 1;
}

int fl (int p, int k, ll x) {
  if (!k) return p;
  return st[p + (1 << (k - 1))][k - 1] > x ? fl(p + (1 << (k - 1)), k - 1, x) : fl(p, k - 1, x);
}

int findl (int p, ll x) {
  int k = log2(p);
  if (st[p - (1 << k) + 1][k] > x) return fl(p - (1 << k) + 1, k, x);
  if (st[1][k] > x) return fl(1, k, x);
  return 0;
}

ll query (ll b, ll y, ll r) {
  int tr = lower_bound(x + 1, x + n + 1, y) - x;
  int tl = tr - 1, dir = 0, tims = 0;
  while (tims < 2) {
    if (!dir) {
      if (tr == n + 1) break;
      int p = findr(tr, b);
      if (y + r < x[p]) {
        int dest = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
        if (dest >= tr) b += pre[dest] - pre[tr - 1];
        break;
      }
      if (p == tr) ++tims;
      else tims = 0; 
      r -= x[p] - y; 
      b += pre[p - 1] - pre[tr - 1]; 
      tr = p; 
      y = x[p];
      if (b < a[tr]) {
        dir = 1; 
      }
    }
    else {
      if (!tl) break;
      int p = findl(tl, b);
      if (y - r > x[p]) {
        int dest = lower_bound(x + 1, x + n + 1, y - r) - x;
        if (dest <= tl) b += pre[tl] - pre[dest - 1];
        break;
      }
      if (p == tl) ++tims;
      else tims = 0; 
      r -= y - x[p]; 
      b += pre[tl] - pre[p];
      tl = p; 
      y = x[p];
      if (b < a[tl]) {
        dir = 0; 
      }
    }
  }
  return b;
}

void fakemain () {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    st[i][0] = a[i]; 
  }
  for (int i = 1; i <= n; ++i) {
    cin >> x[i]; 
  }
  x[0] = -inf, x[n + 1] = inf;
  a[0] = 0, a[n + 1] = 0; 
  for (int i = 1; i <= n + 1; ++i) {
    pre[i] = pre[i - 1] + a[i];
  }
  for (int k = 1; k < M; ++k) {
    for (int i = 1; i + (1 << k) - 1 <= n; ++i) {
      st[i][k] = max(st[i][k - 1], st[i + (1 << (k - 1))][k - 1]); 
    }
  }
  while (q--) {
    ll b, y, r;
    cin >> b >> y >> r;
    cout << query(b, y, r) << ' ';
  }
  cout << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  int c, t;
  cin >> c >> t;
  while (t--) fakemain();
  return 0; 
}