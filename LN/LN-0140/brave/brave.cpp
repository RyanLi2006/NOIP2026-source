#include <bits/stdc++.h>
inline int floorlog2(int x) { return 31 - __builtin_clz(x); }
inline int ceillog2(int x) { return floorlog2(2 * x - 1); }
struct SparseTable
{
  std::vector<std::vector<long>> data;
  SparseTable(std::vector<long>&& a)
  {
    const int n = a.size();
    const int h = floorlog2(n) + 1;
    data.assign(h, std::vector<long>(n));
    data[0] = a;
    for (int d = 1; d < h; ++d)
      for (int i = 0; i + (1 << d) < n; ++i)
        data[d][i] = std::max(data[d - 1][i], 
                              data[d - 1][i + (1 << (d - 1))]);
  }
  long query(int l, int r) const
  {
    const int h = floorlog2(r - l + 1);
    const auto& layer = data[h];
    return std::max(layer[l], layer[r - (1 << h) + 1]);
  }
};
int mainf()
{
  int n, q;
  std::cin >> n >> q;
  std::vector<long> a(n + 2);
  for (int i = 1; i <= n; ++i)
    std::cin >> a[i];
  std::vector<long> x(n + 2);
  for (int i = 1; i <= n; ++i)
    std::cin >> x[i];
  x[0] = -0x3f3f3f3f, x[n + 1] = 0x3f3f3f3f;

  std::vector<long> pre(n + 2), suf(n + 2);
  std::partial_sum(a.begin(), a.end(), pre.begin());
  std::partial_sum(a.rbegin(), a.rend(), suf.rbegin());
  std::vector<long> tfw(n + 2);
  for (int i = 1; i <= n; ++i)
    tfw[i] = a[i] - pre[i - 1];
  SparseTable fw(std::move(tfw));
  std::vector<long> tbw(n + 2);
  for (int i = n; i >= 1; --i)
    tbw[i] = a[i] - suf[i + 1];
  SparseTable bw(std::move(tbw));

  auto find_fw = [&](int base, long b, long pos)
  {
    b -= pre[base - 1];
    int l = base, r = n + 1;
    while (l < r)
    {
      int mid = l + (r - l) / 2;
      if (fw.query(base, mid) > b || x[mid] > pos)
        r = mid;
      else
        l = mid + 1;
    }
    return l;
  };
  auto find_bw = [&](int base, long b, long pos)
  {
    b -= suf[base + 1];
    int l = 0, r = base;
    while (l < r)
    {
      int mid = l + (r - l + 1) / 2;
      if (bw.query(mid, base) > b || x[mid] < pos)
        l = mid;
      else
        r = mid - 1;
    }
    return l;
  };

  for (int t = 0; t < q; ++t)
  {
    long b, y, rt;
    std::cin >> b >> y >> rt;
    bool bk = false;
    int cur = std::lower_bound(x.begin(), x.end(), y) - x.begin();
    rt -= x[cur] - y; 
    if (rt == 0 && a[cur] <= b)
      b += a[cur];
    if (rt <= 0)
    {
      std::cout << b << ' ';
      continue;
    }
    int l = cur - 1, r = cur;
    std::pair<int, int> curlr, prevlr;
    curlr = {l, r}, prevlr = {-1, -1};
    while (rt >= 0)
    {
      // std::cerr << l << ' ' << r << std::endl;
      if (!bk)
      {
        int nxt = find_fw(r, b, x[cur] + rt);
        b += pre[nxt - 1] - pre[r - 1];
        rt -= x[nxt] - x[cur];
        cur = r = nxt;
        if (r == n + 1)
          break;
        bk = true;
      }
      else
      {
        int nxt = find_bw(l, b, x[cur] - rt);
        b += suf[nxt + 1] - suf[l + 1];
        rt -= x[cur] - x[nxt];
        cur = l = nxt;
        if (l == 0)
          break;
        bk = false;
      }
      if (prevlr == std::make_pair(l, r))
        break;
      std::swap(curlr, prevlr);
      curlr = {l, r};
    }
    std::cout << b << ' ';
  }
  std::cout << '\n';
  return 0;
}
int main()
{
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::freopen("brave.in", "r", stdin);
  std::freopen("brave.out", "w", stdout);
  int c, t;
  std::cin >> c >> t;
  while (t--)
    mainf();
  return 0;
}

