#include <bits/stdc++.h>
int mainf()
{
  int a, b;
  std::cin >> a >> b;
  if (a == b)
  {
    std::cout << a << '\n';
    return 0;
  }
  if (a > b) 
    std::swap(a, b);
  std::vector<std::pair<int, int>> fac;
  int tmp = b - a;
  for (int i = 2; 1l * i * i <= tmp; ++i)
    if (!(tmp % i))
  {
    fac.emplace_back(i, 0);
    while (!(tmp % i))
      tmp /= i, ++fac.back().second;
  }
  if (tmp > 1)
    fac.emplace_back(tmp, 1);
  std::vector<int> dvs{ 1 };
  for (auto pk : fac)
  {
    int p = pk.first;
    int k = pk.second;
    int r = dvs.size();
    for (int l = 0; l < r; ++l)
    {
      int u = dvs[l];
      for (int i = 0; i < k; ++i)
      {
        u *= p;
        dvs.push_back(u);
      }
    }
  }
  long res = 1l * a * b;
  for (long d : dvs)
  {
    // first d | a + x
    long x = (a + d - 1) / d * d - a;
    res = std::min(res, (a + x) * (b + x) / d);
  }
  std::cout << res << '\n';
  return 0;
}
int main()
{
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::freopen("chord.in", "r", stdin);
  std::freopen("chord.out", "w", stdout);
  int c, t;
  std::cin >> c >> t;
  while (t--)
    mainf();
  return 0;
}

