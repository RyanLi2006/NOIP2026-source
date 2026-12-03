#include <bits/stdc++.h>
int mainf()
{
  constexpr int mod = 1'000'000'007;
  int n, p;
  std::cin >> n >> p;
  std::vector<int> a(n);
  for (int i = 0; i < n; ++i)
    std::cin >> a[i];
  std::vector<int> pp(n * n + 1);
  pp[0] = 1;
  for (int i = 1; i <= n * n; ++i)
    pp[i] = (1l * pp[i - 1] * p) % mod;
  std::set<std::vector<int>> vis;
  int res = 0;
  auto dfs = [&](auto&& self, const std::vector<int>& cur)
  {
    if (vis.count(cur))
      return;
    vis.insert(cur);
    long S = 0;
    for (auto b : cur)
      S += b;
    res += pp[S];
    if (res >= mod)
      res -= mod;
    for (int l = 0; l < n; ++l)
    {
      for (int x = l + 1; x <= n; ++x)
      {
        auto nxt = cur;
        for (int r = l; r < x - 1; ++r)
          nxt[r] = x;
        for (int r = x - 1; r < n; ++r)
        {
          nxt[r] = x;
          self(self, nxt);
        }
      }
    }
  };
  dfs(dfs, a);
  std::cout << res << '\n';
  return 0;
}
int main()
{
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::freopen("bird.in", "r", stdin);
  std::freopen("bird.out", "w", stdout);
  int c, t;
  std::cin >> c >> t;
  while (t--)
    mainf();
  return 0;
}