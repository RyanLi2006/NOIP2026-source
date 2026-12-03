#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5e3 + 5;
constexpr int P = 1e9 + 7;

int sub_id, T;

ll qpow(ll x, ll y, ll k = 1) {
  for (; y; y >>= 1, x = x * x % P) {
    if (y & 1) k = k * x % P;
  }
  return k;
}

int n, base, a[N], b[N], t[N], cnt[N * N];

ll ans;

void dfs(int u) {
  if (u == n + 1) {
    for (int i = 1; i <= n; ++i) {
      a[i] = t[i];
    }
    beginx:
    for (int i = 1; i <= n; ++i) {
      for (int j = i + 1; j <= n; ++j) {
        if (a[j] <= i && j <= a[i]) {
          // if (a[j] != 0 && a[j] == b[j]) {
          //   a[j] = 0;
          //   goto beginx;
          // }
          // if (a[i] != 0 && a[i] == b[i]) {
          //   a[i] = 0;
          //   goto beginx;
          // }
          return;
        }
        // if (a[i] == 0 && a[j] != 0 && a[j] <= i) {
        //   if (a[j] == b[j]) {
        //     a[j] = 0;
        //     goto beginx;
        //   }
        //   return;
        // }
        // if (a[j] == 0 && a[i] != 0 && a[i] >= j) {
        //   if (a[i] == b[i]) {
        //     a[i] = 0;
        //     goto beginx;
        //   }
        //   return;
        // }
      }
    }
    ll sum = 0;
    for (int i = 1; i <= n; ++i) sum += t[i];
    // cout << '\n';
    ++cnt[sum];
    ans = (ans + qpow(base, sum)) % P;
    return;
  }
  for (int i = (b[u] == 0 ? 0 : 1); i <= n; ++i) {
    t[u] = i;
    dfs(u + 1);
  }
}

void solve_main() {
  ans = 0;
  cin >> n >> base;
  for (int i = 0; i <= n * n; ++i) {
    cnt[i] = 0;
  }
  for (int i = 1; i <= n; ++i) {
    // cin >> b[i];
    b[i] = i;
  }

  dfs(1);
  for (int i = 0; i <= n * n; ++i) {
    cout << cnt[i] << ' ';
  }
  cout << '\n';
  cout << ans << '\n';
}

int main() {
  assert(freopen("bird.in", "r", stdin));
  assert(freopen("bird.out", "w", stdout));
  cin.tie(nullptr)->sync_with_stdio(false);
  cin >> sub_id >> T;
  while (T--) {
    solve_main();
  }
  return 0;
}