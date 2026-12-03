
#include <bits/stdc++.h>
#define rep(i, x, y) for (int i = x; i <= y; i++)
#define per(i, x, y) for (int i = x; i >= y; i--)
#define chkmax(x, y) (x = max(x, y))
#define chkmin(x, y) (x = min(x, y))
#define pb push_back
#define SZ(x) ((int)(x.size()))
#define int long long
using namespace std;

const int mod = 1e9 + 7, MAXN = 5005;

int c, T;
int n, p, a[MAXN];

int b[MAXN], ret;
bool f[MAXN];
bool chk(int l, int r) {
  rep(x, l, r) if (b[x] == 0 || b[x] < l || b[x] > r) return 0;
  rep(x, l, r) rep(y, x + 1, r) {
    if (y <= b[x] && b[y] <= x) return 0;
  }
  return 1;
}
int P(int a, int n, int r = 1) {
  for (; n; n >>= 1, a = a * a % mod) {
    if (n & 1) r = r * a % mod;
  }
  return r;
}

void dfs(int i) {
  if (i > n) {
    int sum = 0; rep(j, 1, n) sum += b[j];
    rep(j, 1, n + 1) f[j] = 0; f[0] = 1;
    rep(j, 1, n + 1) if (j > n || b[j] == a[j]){
      rep(k, 0, j - 1) f[j] |= f[k] & chk(k + 1, j - 1);
    }
    if (f[n + 1]) {
      (ret += P(p, sum)) %= mod;
      // rep(j, 1, n) cout <<  b[j] << ' ';
      // cout << '\n';
    }
    return;
  }
  rep(j, 0, n) b[i] = j, dfs(i + 1);
}

void solve() {
  cin >> n >> p;
  rep(i, 1, n) cin >> a[i];
  ret = 0;
  dfs(1);
  cout << ret << '\n';
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  for (cin >> c >> T; T--; solve());
  return 0;
}
// g++ bird.cpp -o bird -std=c++14 -O2 && ./bird