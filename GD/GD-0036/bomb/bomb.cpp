#include <bits/stdc++.h>
#define int long long
#define F(i, l, r) for (int i = (l); i <= (r); i ++)
#define G(i, r, l) for (int i = (r); i >= (l); i --)
#define MP make_pair
#define fi first
#define se second
using namespace std;
typedef long long LL;

template <typename T>
void Fmin(T &x, T y) { x = x < y ? x : y; } 
template <typename T>
void Fmax(T &x, T y) { x = x > y ? x : y; } 

LL read() {
  LL x = 0, p = 1;
  char c = getchar();
  while (c < '0' || c > '9')
    p ^= (c == '-'), c = getchar();
  while (c >= '0' && c <= '9')
    x = x * 10 + (c - '0'), c = getchar();
  return (p ? x : -x);
} 

const int N = 507, MOD = 1e9 + 7;

vector<int> e[N];
int n, q, a[N], b[N], res[N][N], tot, dp[N], siz[N], f[N][N][N], tmp[N][N], g[N][N];

int calc(int x, int y, int z) {
  vector<int> v(2);
  for (int i : e[x]) if (i != y && i != z)
    v.push_back(dp[i]);
  sort(v.begin(), v.end(), greater<int> ());
  return min(b[x], a[x] + v[0] + v[1]);
}
void dfs1(int x, int pre) {
  for (int i : e[x]) if (i != pre)
    dfs1(i, x);
  dp[x] = calc(x, pre, 0);
  tot += dp[x];
}
void chg(int x, int y, int ban) {
  tot -= dp[x], tot -= dp[y];
  dp[x] = calc(x, y, ban), dp[y] = calc(y, ban, 0);
  tot += dp[x], tot += dp[y];
}
void dfs2(int x, int pre, int a, int b) {
  Fmin(res[a][b], tot);
  for (int i : e[x]) if (i != pre)
    chg(x, i, a), dfs2(i, x, a, b), chg(i, x, a);
}
void srh(int x, int pre) {
  siz[x] = 1, f[x][1][0] = 0;
  for (int i : e[x]) if (i != pre) {
    srh(i, x);
    F(j, 1, siz[x]) F(k, 0, siz[x] - 1) tmp[j][k] = f[x][j][k];
    F(j, 1, siz[x] + siz[i]) F(k, 0, siz[x] + siz[i]) f[x][j][k] = 1e18;
    F(j, 1, siz[x]) F(k, 0, j) {
      Fmin(f[x][j][k], max(tmp[j][k], res[x][i]));
      F(u, 1, siz[i]) F(v, 1, siz[i])
        Fmin(f[x][j + u][k + v], tmp[j][k] + f[i][u][v]);
    }
    siz[x] += siz[i];
  }
  f[x][1][1] = f[x][1][0];
}

void solve() {
  n = read(), q = read();
  F(i, 1, n) a[i] = read(), b[i] = read(), e[i].clear();
  for (int i = 1, u, v; i < n; i ++) {
    u = read(), v = read();
    e[u].push_back(v), e[v].push_back(u);
  } 
  memset(res, 0x3f, sizeof(res)); 
  F(i, 1, n) for (int j : e[i])
    tot = 0, dfs1(j, i), dfs2(j, i, i, j);
  memset(g, 0x3f, sizeof(g));
  F(i, 1, n) {
    srh(i, 0);
    F(j, 1, n) F(k, 1, n) Fmin(g[j][k], f[i][j][k]);
  }
  F(j, 1, n) F(k, 1, n) {
    Fmin(g[j][k], g[j - 1][k]);
    Fmin(g[j][k], g[j][k - 1]);
  }
  for (int i = 1, w, r; i <= q; i ++) {
    w = read(), r = read();
    Fmin(w, n - 1), Fmin(r, n - 1);
    cout << g[w + 1][r + 1] << " \n"[i == q];
  }
}

signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  int c = read(), T = read();
  while (T --) solve();
  return 0;
}

