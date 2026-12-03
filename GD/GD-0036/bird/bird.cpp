#include <bits/stdc++.h>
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

auto fplus = [](int x, int y) { return x + y < MOD ? x + y : x + y - MOD; };
auto fminus = [](int x, int y) { return x < y ? x - y + MOD : x - y; };
auto Fplus = [](int &x, int y) { x = fplus(x, y); };
auto Fminus = [](int &x, int y) { x = fminus(x, y); };
int fpow(int x, int y = MOD - 2) {
  int ans = 1;
  for (; y; x = (LL) x * x % MOD, y >>= 1)
    if (y & 1) ans = (LL) ans * x % MOD;
  return ans;
}

int n, p, a[N], pw[N * N], pre[N * N], f[N][N], dp[N], vis[20];

void sol() {
  memset(dp, 0, sizeof(dp)), dp[0] = 1;
  F(i, 1, n + 1) F(j, 0, i - 1) Fplus(dp[i], (LL) f[j][j] * dp[i - j - 1] % MOD * pw[j * (i - j - 1)] % MOD);
  cout << dp[n + 1] << '\n';
}
void solve() {
  n = read(), p = read();
  F(i, 1, n) a[i] = read();
  pw[0] = pre[0] = 1;
  F(i, 1, n * n) {
    pw[i] = (LL) pw[i - 1] * p % MOD;
    pre[i] = fplus(pre[i - 1], pw[i]);
  }
  memset(f, 0, sizeof(f));
  F(i, 0, n) f[0][i] = 1;
  auto calc = [&](int l, int r) {
    return fminus(pre[r], l ? pre[l - 1] : 0);
  };
  F(i, 1, n) F(j, i, n) {
    f[i][j] = (LL) f[i - 1][i - 1] * calc(1, j) % MOD;
    F(k, 1, i - 1) {
      int L = i - 1 - k;
      Fplus(f[i][j], (LL) f[k - 1][j] * calc(i, j) % MOD * f[L][L] % MOD * pw[k * L] % MOD * calc(k + 1, j) % MOD);
    }
  }
  bool flg = 1;
  F(i, 1, n) flg &= !a[i];
  if (flg) return sol(); 
  int ans = 0;
  F(i, 0, (1 << n) - 1) {
    vector<int> pos;
    memset(vis, 0, sizeof(vis));
    F(j, 1, n) if ((i >> j - 1) & 1) pos.push_back(j);
    queue<int> q;
    F(x, 0, (int) pos.size() - 1)
      F(y, x + 1, (int) pos.size() - 1)
        if (a[pos[x]] >= pos[y] && a[pos[y]] <= pos[x])
          q.push(pos[x]), q.push(pos[y]);
    for (int x : pos) if (!a[x]) q.push(x);
    while (!q.empty()) {
      int f = q.front(); q.pop();
      if (vis[f]) continue;
      vis[f] = 1;
      for (int x : pos)
        if ((x < f && a[x] >= f) || (x > f && a[x] <= f)) q.push(x);
    }
    bool chk = 1;
    for (int x : pos) if (!vis[x]) chk = 0;
    if (!chk) continue;
    int res = 1, lst = 0;
    for (int x : pos) res = (LL) res * pw[a[x]] % MOD;
    pos.push_back(n + 1);
    for (int x : pos) {
      int L = x - lst - 1;
      res = (LL) res * f[L][L] % MOD * pw[L * lst] % MOD; 
      lst = x;
    }
    Fplus(ans, res);
  }
  cout << ans << '\n';
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  int c = read(), T = read();
  while (T --) solve();
  return 0;
}

