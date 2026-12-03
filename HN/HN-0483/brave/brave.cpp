#include <bits/stdc++.h>
//#define int ll
//#define DEBUG
using namespace std;
using ll = long long;

int c, t, n, q, a[500050], st[500050][22], l2[500050], g;
ll f, h, ps[500050], x[500050];

int query(int l, int r) {
  int tmp = l2[r - l + 1];
  return max(st[l][tmp], st[r - (1 << tmp) + 1][tmp]);
}

// first element in [l, r] that is > x
int fs(int l, int r, ll x) {
  for(int i = l2[r - l + 1]; i >= 0; i--) {
    if(r - l + 1 >= (1 << i) && st[l][i] <= x) l += (1 << i);
  }
  return l > r? 0 : l;
}
// last element in [l, r] that is > x
int ls(int l, int r, ll x) {
  for(int i = l2[r - l + 1]; i >= 0; i--) {
    if(r - l + 1 >= (1 << i) && st[r - (1 << i) + 1][i] <= x) r -= (1 << i);
  }
  return l > r? 0 : r;
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  #ifndef DEBUG
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  #endif // DEBUG
  for(int i = 2; i <= 500000; i++) l2[i] = l2[i / 2] + 1;
  cin >> c >> t;
  for(int _ = 1; _ <= t; _++) {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) {
      cin >> a[i];
      ps[i] = ps[i - 1] + a[i];
      st[i][0] = a[i];
    }
    for(int i = 1; i <= n; i++) cin >> x[i];

    for(int i = 1; i <= 20; i++) {
      int h = (1 << i) >> 1;
      for(int j = 1; j <= n; j++) {
        st[j][i] = st[j][i - 1];
        if(j + h <= n) st[j][i] = max(st[j][i], st[j + h][i - 1]);
      }
    }
    for(; q--; ) {
      cin >> f >> g >> h;
      int cd = 1, fc = 0, cl = upper_bound(x + 1, x + n + 1, g) - x - 1, cr = cl + 1;
      if(cr > n || g + h < x[cr]) {
        cout << f << ' ';
        continue;
      }
      h -= x[cr] - g;
      g = x[cr];
      for(; fc < 2; ) {
        if(f < a[cl] && f < a[cr]) break;
        if(cd == 1) {
          if(cr > n || g + h < x[cr]) break;
          int tr = upper_bound(x + 1, x + n + 1, g + h) - x - 1;
          int tx = fs(cr, tr, f);
          if(tr < cr) break;
          if(tx == cr) {
            cd = -1, fc++;
          }else if(tx) {
            f += ps[tx - 1] - ps[cr - 1];
            h -= x[tx] - g;
            g = x[tx];
            fc = 0;
            cr = tx;
          }else {
            f += ps[tr] - ps[cr - 1];
            break;
          }
        }else {
          if(cl < 1 || g - h > x[cl]) break;
          int tl = lower_bound(x + 1, x + n + 1, g - h) - x;
          int tx = ls(tl, cl, f);
          if(tl > cl) break;
          if(tx == cl) {
            cd = 1, fc++;
          }else if(tx) {
            f += ps[cl] - ps[tx];
            h -= g - x[tx];
            g = x[tx];
            fc = 0;
            cl = tx;
          }else {
            f += ps[cl] - ps[tl - 1];
            break;
          }
        }
      }
      cout << f << ' ';
    }
    cout << '\n';
  }
  return 0;
}
