#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll inf = 1e18;
template <typename T>
bool Chkmax(T &x, T y) { return (x < y) ? (x = y, 1) : 0; }
template <typename T>
bool Chkmin(T &x, T y) { return (x > y) ? (x = y, 1) : 0; }

const int kN = 5e5 + 5, kW = 31;
int n, q;
int a[kN], x[kN];
ll sa[kN];
int prv[kN][kW], nxt[kN][kW];

void Clear() {
  for(int i = 0; i <= n + 2; i++) {
    fill_n(prv[i], kW, 1);
    fill_n(nxt[i], kW, n);
  }
}

void PreWork() {
  for(int i = 1; i <= n; i++) sa[i] = sa[i - 1] + a[i];
  for(int i = 1; i <= n; i++) {
    for(int j = 0; j <= __lg(a[i]); j++) {
      prv[i][j] = nxt[i][j] = i;
    }
  }
  for(int i = 1; i <= n; i++) {
    for(int j = 0; j < kW; j++) {
      Chkmax(prv[i][j], prv[i - 1][j]);
    }
  }
  for(int i = n; i; i--) {
    for(int j = 0; j < kW; j++) {
      Chkmin(nxt[i][j], nxt[i + 1][j]);
    }
  }
}

ll Query(ll b, int y, ll d) {
  if(y > x[n]) return b;
  int p = lower_bound(x + 1, x + n + 1, y) - x;
  int l = p, r = p - 1, w = 1;
  int flag = 0;
  while(1) {
    if(flag >= 2) return b;
    int h = (b >= (1ll << 30)) ? 30 : __lg(b);
    if(w > 0) {
      if(r == n) return b;
      int pos = nxt[r + 1][h];
      if(x[pos] - y <= d) {
        d -= (x[pos] - y);
        y = x[pos];
        b += sa[pos - 1] - sa[r];
        if(b >= a[pos]) {
          flag = 0, r = pos, b += a[pos];
          if(pos == n) return b;
        } else {
          if(pos - 1 > r) flag = 0;
          else flag++;
          r = pos - 1, w = -w;
        }
      } else {
        pos = upper_bound(x + 1, x + n + 1, y + d) - x - 1;
        return b + max<ll> (sa[pos] - sa[r], 0);
      }
    } else {
      if(l == 1) return b;
      int pos = prv[l - 1][h];
      if(y - x[pos] <= d) {
        d -= (y - x[pos]);
        y = x[pos];
        b += sa[l - 1] - sa[pos];
        if(b >= a[pos]) {
          flag = 0, l = pos, b += a[pos];
          if(pos == 1) return b;
        } else {
          if(pos + 1 < l) flag = 0;
          else flag++;
          l = pos + 1, w = -w;
        }
      } else {
        pos = lower_bound(x + 1, x + n + 1, y - d) - x;
        return b + max<ll> (sa[l - 1] - sa[pos - 1], 0);
      }
    }
  }
  assert(0);
}

void Solve() {
  cin >> n >> q;
  Clear();
  for(int i = 1; i <= n; i++) cin >> a[i];
  for(int i = 1; i <= n; i++) cin >> x[i];
  PreWork();
  while(q--) {
    ll b, y, r;
    cin >> b >> y >> r;
    cout << Query(b, y, r) << " ";
  }
  cout << "\n";
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int c, t;
  cin >> c >> t;
  while(t--) Solve();
  return 0;
}