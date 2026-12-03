#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 1e9 + 7;
const int N = 5005;
int n, a[N]; ll k, pw[N];
int p[N], b[N];
ll ans = 0;
inline bool ck() {
  for (int i = 1; i <= n; i++)
    b[i] = p[i];
  while (true) {
    for (int i = 1; i <= n; i++) {
      if (b[i] == i) {
        b[i] = -1;
      }
    }
  }
}
bool vis[200005];
void dfs() {
  ll hs = 0;
  for (int i = 1; i <= n; i++)
    hs = hs * (n + 1) + p[i];
  if (vis[hs])
    return ;
  vis[hs] = 1;
  int b[7];
  ll res = 1;
  for (int i = 1; i <= n; i++) {
    b[i] = p[i];
    res = res * pw[p[i]] % mod;
  }
  ans = (ans + res) % mod;
  for (int i = 1; i <= n; i++) {
    for (int l = 1; l <= i; l++) {
      for (int r = i; r <= n; r++) {
        for (int j = l; j <= r; j++)
          p[j] = i;
        dfs();
        for (int j = l; j <= r; j++)
          p[j] = b[j];
      }
    }
  }
}
void solve() {
  cin >> n >> k;
  pw[0] = 1;
  for (int i = 1; i <= n; i++)
    pw[i] = pw[i - 1] * k % mod;
  for (int i = 1; i <= n; i++)
    cin >> a[i], p[i] = a[i];
  ans = 0;
  dfs();
  cout << ans << '\n';
}
int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int T;
  cin >> T >> T;
  while (T--) solve();
  return 0;
}