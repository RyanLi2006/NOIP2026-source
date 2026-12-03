#include <iostream>
#include <algorithm>
#include <fstream>
using namespace std;
using ll = long long;
ifstream fin ("brave.in");
ofstream fout ("brave.out");
const int maxn= 500010;
int C, T;
int n, m;
int lg[maxn];
ll s[maxn];
ll res[maxn];
struct E {
  ll v, x;
  bool operator < (const E& _) const {
    return x < _.x;
  }
  // bool operator < (E _) const {
  //   return x < _.x;
  // }
} a[maxn];
ll f1[maxn][22];
ll f2[maxn][22];
struct Qry {
  ll v, x, ti, id;
} q[maxn];

void init () {
  for (int i = 0; i <= n + 1; i++) {
    f1[i][0] = a[i].v - s[i - 1];
    f2[i][0] = a[i].v + s[i];
  }
  for (int j = 1; j <= 20; j++) {
    for (int i = 0; i + (1 << j) - 1 <= n + 1; i++) {
      f1[i][j] = max (f1[i][j - 1], f1[i + (1 << j - 1)][j - 1]);
      f2[i][j] = max (f2[i][j - 1], f2[i + (1 << j - 1)][j - 1]);
    }
  }
} 
ll Q1 (int l, int r) {
  if (r < l) return -1e18;
  int k = lg[r - l + 1];
  return max (f1[l][k], f1[r - (1 << k) + 1][k]);
} 
ll Q2 (int l, int r) {
  if (r < l) return -1e18;
  int k = lg[r - l + 1];
  return max (f2[l][k], f2[r - (1 << k) + 1][k]);
} 
pair <int, int> dfs (int l, int r, ll ti, ll v, int fx, int kk) {
  // cerr << l << ' ' << r << ' ' << ti <<  ' ' << fx << endl;
  while (1) {
  if (kk >= 2) return {l, r};
  if (a[r].x - a[l].x > ti) return {l, r};
  if (fx == 1) {
    int L = r + 1, R = n;
    while (L <= R) {
      int mid = L + R >> 1;
      if (v - s[l - 1] >= Q1 (r + 1, mid) && a[mid].x - a[l].x <= ti) L = mid + 1;
      else R = mid - 1;
    }
    int x = L - 1;
    if (x == n) return {l, n};
    if (x == r) kk++;
    if (ti - (a[x].x - a[l].x) - (a[x + 1].x - a[x].x) * 2 < 0) return {l, x};
    // return dfs (l, x, ti - (a[x].x - a[l].x) - (a[x + 1].x - a[x].x) * 2, v, 0, kk); 
    r = x, ti -=  (a[x].x - a[l].x) + (a[x + 1].x - a[x].x) * 2, fx = 0; 
  } else {
    int L = 1, R = l - 1;
    while (L <= R) {
      int mid = L + R >> 1;
      if (v + s[r] >= Q2 (mid, l - 1) && a[r].x - a[mid].x <= ti) R = mid - 1;
      else L = mid + 1;
    }
    int x = R + 1;
    // cerr << x << endl;
    if (x == 1) return {1, r};
    if (x == l) kk++;
    if (ti - (a[r].x - a[x].x) - (a[x].x - a[x - 1].x) * 2 < 0) return {x, r};
    // return dfs (x, r, ti - (a[r].x - a[x].x) - (a[x].x - a[x - 1].x) * 2, v, 1, kk);
    l = x, ti -= (a[r].x - a[x].x) + (a[x].x - a[x - 1].x) * 2, fx = 1;
  }
  }
}
void _main () {
  fin >> n >> m;
  a[0] = {(ll)1e18, (ll)(-1e9-10)};
  a[n + 1] = {(ll)1e18, (ll)(1e9+10)};
  s[0] = 0;
  for (int i = 1; i <= n; i++) 
    fin >> a[i].v, s[i] = a[i].v + s[i - 1];
  s[n + 1] = s[n];
  init ();
  for (int i = 1; i <= n; i++) 
    fin >> a[i].x;
  for (int _ = 1; _ <= m; _++) {
    res[_] = 0;
    ll v, x, ti; 
    fin >> v >> x >> ti;
    int id = _;
    if (x > a[n].x) {
      res[id] = v;
      continue;
    }
    int i = upper_bound (a + 1, a + n + 1, E {0, x}) - a;
    ll tmp = 0;

    if (v >= a[i].v) {
      if (ti >= (a[i].x - x)) {
        auto [l, r] = dfs (i, i, ti - (a[i].x - x), v, 1, 0);
        tmp = s[r] - s[l - 1];
      }
    } else if (v >= a[i - 1].v) {
      if (ti >= (a[i].x - x) + (a[i].x - a[i - 1].x)) {
        auto [l, r] = dfs (i - 1, i - 1, ti - (a[i].x - x) - (a[i].x - a[i - 1].x), v, 0, 0);
        tmp = s[r] - s[l - 1];
      }
    }
    res[id] = tmp + v;
  }
  for (int i = 1; i <= m; i++) {
    fout << res[i] << ' ';
  }
  fout << '\n';
}
int main () {
  cin.tie (0)->sync_with_stdio (false);
  lg[0] = -1;
  for (int i = 1; i <= 500000; i++) 
    lg[i] = lg[i / 2] + 1;
  fin >> C >> T;
  while (T--) {
    _main ();
  }
  return 0;
}
/*

Goodbye OI



*/