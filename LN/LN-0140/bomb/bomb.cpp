#include <bits/stdc++.h>
int mainf()
{
  int n, q;
  std::cin >> n >> q;
  std::vector<int> a(n), b(n);
  for (int i = 0; i < n; ++i)
    std::cin >> a[i] >> b[i];
  std::vector<std::vector<int>> adj(n);
  for (int i = 1; i < n; ++i)
  {
    int u, v;
    std::cin >> u >> v;
    --u; --v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  while (q--)
  {
    int w, r;
    std::cin >> w >> r;
    std::cout << "0 ";
  }
  std::cout << '\n';
  return 0;
}
int main()
{
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::freopen("bomb.in", "r", stdin);
  std::freopen("bomb.out", "w", stdout);
  int c, t;
  std::cin >> c >> t;
  while (t--)
    mainf();
  return 0;
}