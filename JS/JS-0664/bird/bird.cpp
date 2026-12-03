// 哈哈，倒闭了，没有省选打了，哈哈

#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

constexpr static int mod = 1e9 + 7;

void solve() {
  int n, p;
  std::cin >> n >> p;
  std::vector<int> a(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> a[i];

  auto qpow = [&](i64 base, i64 power) {
    i64 ret = 1;
    while (power) {
      if (power & 1ll) {
        ret *= base;
        ret %= mod;
      }
      base *= base;
      base %= mod;
      power >>= 1ll;
    }

    return ret;
  };

  i64 ans = 0;
  auto dfs = [&](auto&& dfs, int step, std::vector<int> x) -> void {
    if (step == n) {
      std::vector<std::pair<int, int> > mp;
      bool ok = true;
      for (int i = 1; i <= n; ++i) mp.emplace_back(x[i], i);
      for (auto xx : mp) {
        for (auto yy : mp) {
          if (xx.first < yy.first and yy.first < xx.second and yy.first < xx.second and xx.second < yy.second) ok = false;
        }
      }
      if (ok) {
        i64 sum = 0;
        for (int i = 1; i <= n; ++i) sum += x[i];
        ans += qpow(p, sum);
      }
    } else {
      for (int i = 1; i <= n; ++i) {
        x.emplace_back(i);
        dfs(dfs, step + 1, x);
        x.pop_back();
      }
    }
  };

  std::vector<int> qwq;
  dfs(dfs, 0, qwq);

  std::cout << ans << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);

  assert(std::freopen("bird.in", "r", stdin));
  assert(std::freopen("bird.out", "w", stdout));

  int c, t;
  std::cin >> c >> t;
  while (t--) {
    solve();
  }

  return 0;
}