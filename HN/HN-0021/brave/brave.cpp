#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5e5 + 5;

ll preatk[MAXN], value[2][MAXN], st[2][MAXN][20];
int Tid, TTT, n, T, atk[MAXN], monpos[MAXN], lastl, lastr;

bool Walk0(int &now, ll &brave, ll &limt) {
  limt -= monpos[lastr] - monpos[now], now = lastr;
  // cerr << limt << ' ';
  if (limt < 0) return 0;
  int x = now;
  ll val = brave - preatk[x - 1];
  for (int i = 18; i >= 0; i--) {
    int to = x + (1 << i);
    if (to <= n + 1 && st[0][x][i] <= val) {
      x = to;
    }
  }
  // cerr << "walk0(x, now, limt): "  <<  x << ' ' << now << ' ' << limt << '\n';
  if (x == n + 1 || monpos[x] - monpos[now] > limt) {
    int y = now;
    for (int i = 18; i >= 0; i--) {
      int to = y + (1 << i);
      if (to < x && monpos[to] - monpos[now] <= limt) y = to;
    }
    brave += preatk[y] - preatk[now - 1], limt = -1;
    return 0;
  }
  bool ret = (x > lastr);
  brave += preatk[x - 1] - preatk[now - 1];
  limt -= monpos[x] - monpos[now], now = lastr = x;
  return ret;
}

bool Walk1(int &now, ll &brave, ll &limt) {
  limt -= monpos[now] - monpos[lastl], now = lastl;
  if (limt < 0) return 0;
  int x = now;
  ll val = brave + preatk[x];
  for (int i = 18; i >= 0; i--) {
    int to = x - (1 << i);
    if (to >= 0 && st[1][to + 1][i] <= val) {
      x = to;
    }
  }
  // cerr << "walk1(x, now, limt): " << x << ' ' << now << ' ' << limt << '\n';
  if (x == 0 || monpos[now] - monpos[x] > limt) {
    int y = now;
    for (int i = 18; i >= 0; i--) {
      int to = y - (1 << i);
      if (to > x && monpos[now] - monpos[to] <= limt) y = to;
    }
    // cerr << "break: " << y << '\n';
    brave += preatk[now] - preatk[max(0, y - 1)], limt = -1;
    return 0;
  }
  bool ret = (x < lastl);
  brave += preatk[now] - preatk[x];
  limt -= monpos[now] - monpos[x], now = lastl = x;
  return ret;
}

ll solve(ll brave, int pos, ll limt) {
  int now = lower_bound(monpos + 1, monpos + n + 1, pos) - monpos;
  limt -= monpos[now] - pos;
  lastl = now - 1, lastr = now;
  // cerr << "solve(brave, now, limt) " << brave << ' ' << now << ' ' << limt << '\n';
  bool sucess = 1;
  for (int dir = 0; limt >= 0 && now <= n && now > 0; dir ^= 1) {
    int nxtsucess = 0;
    if (dir == 0) nxtsucess = Walk0(now, brave, limt);
    else nxtsucess = Walk1(now, brave, limt);
    // cerr << "Walk(dir, now, brave, limt): " << dir << ' ' << now << ' ' << brave << ' ' << limt << '\n';
    if (sucess == 0 && nxtsucess == 0) break;
    sucess = nxtsucess;
    if (limt <= 0) break;
  }
  return brave;
}

inline ll read() {
  ll ret = 0, f = 1;
  char ch = getchar();
  while (ch < '0' || ch > '9') {
    if (ch == '-') f = -1;
    ch = getchar();
  }
  while ('0' <= ch && ch <= '9') {
    ret = (ret << 3) + (ret << 1) + ch - '0';
    ch = getchar();
  }
  return ret * f;
}

void Solve() {
  // cin >> n >> T;
  n = read(), T = read();
  // for (int i = 1; i <= n; i++) cin >> atk[i];
  // for (int i = 1; i <= n; i++) cin >> monpos[i];
  for (int i = 1; i <= n; i++) atk[i] = read();
  for (int i = 1; i <= n; i++) monpos[i] = read();
  for (int i = 1; i <= n; i++) {
    preatk[i] = preatk[i - 1] + atk[i];
    value[0][i] = atk[i] - preatk[i - 1];
    value[1][i] = atk[i] + preatk[i];
    st[0][i][0] = value[0][i], st[1][i][0] = value[1][i];
  }
  for (int j = 1; j < 19; j++) { 
    for (int i = 1; i + (1 << j) - 1 <= n; i++) {
      st[0][i][j] = max(st[0][i][j - 1], st[0][i + (1 << (j - 1))][j - 1]);
      st[1][i][j] = max(st[1][i][j - 1], st[1][i + (1 << (j - 1))][j - 1]);
    }
  }
  monpos[0] = monpos[1], monpos[n + 1] = monpos[n];
  for (int brave, pos; T--; ) {
    ll limt; // cin >> brave >> pos >> limt;
    brave = read(), pos = read(), limt = read();
    cout << solve(brave, pos, limt) << ' ';
  }
  cout << '\n';
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  // freopen("1.err", "w", stderr);
  ios::sync_with_stdio(0), cin.tie(0);
  for (/*cin >> Tid >> TTT*/Tid = read(), TTT = read(); TTT--; ) {
    Solve();
  }
  return 0;
}