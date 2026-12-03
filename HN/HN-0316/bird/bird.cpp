#include <bits/stdc++.h>
using namespace std;

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int N = 100, M = 2E5 + 5, MOD = 1E9 + 7;
void Add(int &x, int y) {
  if ((x += y) >= MOD) x -= MOD;
}

int n, p, a[N], pw[N], ans, bs[N];

bool vis[M];
void Dfs(int h) {
  if (vis[h]) return;
  vis[h] = true;
  int s = 0;
  for (int i = 0; i < n; ++i) s += (h / bs[i]) % (n + 1);
  Add(ans, pw[s]);
  for (int l = 1; l <= n; ++l) {
    for (int r = l; r <= n; ++r) {
      for (int x = l; x <= r; ++x) {
        int nh = h;
        for (int i = l; i <= r; ++i) nh -= (h / bs[n - i]) % (n + 1) * bs[n - i], nh += x * bs[n - i];
        Dfs(nh);
      }
    }
  }
}

void Proc() {
  cin >> n >> p;
  for (int i = 1; i <= n; ++i) cin >> a[i];
  for (int i = pw[0] = 1; i < N; ++i) pw[i] = i64(pw[i - 1]) * p % MOD;
  
  for (int i = bs[0] = 1; i <= n; ++i) bs[i] = bs[i - 1] * (n + 1);

  ans = 0;
  int h = 0;
  for (int i = 1; i <= n; ++i) h = (n + 1) * h + a[i];
  for (int i = 0; i < bs[n]; ++i) vis[i] = false;
  Dfs(h), cout << ans << '\n';
}

int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int c, t;
  cin >> c >> t;
  while (t--) Proc();

  return 0;
}