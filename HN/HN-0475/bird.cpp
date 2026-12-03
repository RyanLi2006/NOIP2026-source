#include <bits/stdc++.h>

using namespace std;

const int N = 10, MOD = 1e9 + 7;

int Test, n, p, a[N], G[N], ans;

void Solve () {
  cin >> n >> p, ans = 1;
  for (int i = 1; i <= n; cin >> a[i++]) {
    ans = 1ll * ans * i % MOD;
  }
  cout << ans << '\n';
}

int main () {
  freopen ("bird.in", "r", stdin);
  freopen ("bird.out", "w", stdout);
  ios :: sync_with_stdio (0), cin.tie (0);
  for (cin >> Test >> Test; Test--; Solve ()) {
  }
  return 0 ^ 0;
}
