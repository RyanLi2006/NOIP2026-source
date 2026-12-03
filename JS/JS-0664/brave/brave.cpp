// Cubber Chennie Chenmohan Bless Me Pass TestCase 10 ~ 12 !

#include<bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

void solve1(int test_id) {
  int n, q;
  std::cin >> n >> q;
  std::vector<i64> a(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  std::vector<i64> x(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> x[i];
  // if (test_id == 72) {
  //   std::cerr << n << ' ' << q << '\n';
  //   for (int i = 1; i <= n; ++i) std::cerr << a[i] << " \n"[i == n];
  //   for (int i = 1; i <= n; ++i) std::cerr << x[i] << " \n"[i == n];
  // }

  while (q--) {
    i64 b, y, r;
    std::cin >> b >> y >> r;

    bool rgt = true;
    int tar = (int)(std::upper_bound(x.begin() + 1, x.end(), y) - x.begin());
    if (tar > n) {
      std::cout << b << ' ';
      continue;
    }
    
    int ll = tar, rr = tar;
    if (a[tar] > b) {
      if (tar == 1 or a[tar - 1] > b) {
        std::cout << b << ' ';
        continue;
      } else {
        r -= std::abs(x[tar] - y);
        y = x[tar];
        --tar;
        --ll, --rr;
        rgt = false;
      }
    }

    int cnt = 0;
    while (r > 0) {
      r -= std::abs(x[tar] - y);
      y = x[tar];
      if (r < 0) break;
      if (b >= a[tar]) {
        cnt = 0;
        b += a[tar];
        if (rgt) {
          if (ll == rr) --ll;
          ++rr;
          tar = rr;
          if (tar > n) break;
        } else {
          if (ll == rr) ++rr;
          --ll;
          tar = ll;
          if (tar < 1) break;
        }
      } else {
        ++cnt;
        if (cnt == 2) break;
        rgt = not rgt;
        if (rgt) {
          tar = rr;
          if (tar > n) break;
        } else {
          tar = ll;
          if (tar < 1) break;
        }
      }

    }

    std::cout << b << ' ';
  }

  std::cout << '\n';
}

void solve2(int test_id) {
  int n, q;
  std::cin >> n >> q;
  std::vector<i64> a(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  std::vector<i64> x(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> x[i];

  std::vector<i64> need(n + 1, 0);
  i64 st = 0;
  i64 now = 0;
  for (int i = 1; i <= n; ++i) {
    if (now < a[i]) {
      i64 adding = a[i] - now;
      st += adding;
      now += adding;
    }
    now += a[i];
    need[i] = st;
  }

  std::vector<i64> pre(n + 1, 0);
  for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];

  while (q--) {
    i64 b, y, r;
    std::cin >> b >> y >> r;
    int fna1 = (int)(std::upper_bound(x.begin() + 1, x.end(), y + r) - x.begin());
    --fna1;
    int fna2 = (int)(std::upper_bound(need.begin() + 1, need.end(), b) - need.begin());
    --fna2;
    std::cout << b + pre[std::min(fna1, fna2)] << ' ';
  }

  std::cout << '\n';
}

void solve3(int test_id) {
  int n, q;
  std::cin >> n >> q;
  std::vector<i64> a(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> a[i];
  std::vector<i64> x(n + 1, 0);
  for (int i = 1; i <= n; ++i) std::cin >> x[i];
  // if (test_id == 72) {
  //   std::cerr << n << ' ' << q << '\n';
  //   for (int i = 1; i <= n; ++i) std::cerr << a[i] << " \n"[i == n];
  //   for (int i = 1; i <= n; ++i) std::cerr << x[i] << " \n"[i == n];
  // }
  
  std::vector<i64> pre(n + 1, 0);
  std::vector<i64> pre_max(n + 1, 0);
  for (int i = 1; i <= n; ++i) {
    pre_max[i] = std::max(pre_max[i - 1], a[i]);
    pre[i] = pre[i - 1] + a[i];
  }
  std::vector<i64> suf(n + 2, 0);
  std::vector<i64> suf_max(n + 2, 0);
  suf[n] = suf_max[n] = a[n];
  for (int i = n - 1; i >= 1; --i) {
    suf_max[i] = std::max(suf_max[i + 1], a[i]);
    suf[i] = suf[i + 1] + a[i];
  }

  while (q--) {
    i64 b, y, r;
    std::cin >> b >> y >> r;

    bool rgt = true;
    int tar = (int)(std::upper_bound(x.begin() + 1, x.end(), y) - x.begin());
    if (tar > n) {
      std::cout << b << ' ';
      continue;
    }
    
    int ll = tar, rr = tar;
    if (a[tar] > b) {
      if (tar == 1 or a[tar - 1] > b) {
        std::cout << b << ' ';
        continue;
      } else {
        r -= std::abs(x[tar] - y);
        y = x[tar];
        --tar;
        --ll, --rr;
        rgt = false;
      }
    }

    int cnt = 0;
    while (r > 0) {
      r -= std::abs(x[tar] - y);
      y = x[tar];
      if (r < 0) break;
      if (b >= a[tar]) {
        cnt = 0;
        b += a[tar];
        if (rgt) {
          if (ll == rr) --ll;
          ++rr;
          tar = rr;
          if (tar > n) break;
        } else {
          if (ll == rr) ++rr;
          --ll;
          tar = ll;
          if (tar < 1) break;
        }
        if (rgt) {
          if (b >= suf_max[tar]) {
            int fna1 = (int)(std::upper_bound(x.begin() + 1, x.end(), y + r) - x.begin());
            --fna1;
            b += suf[tar] - suf[fna1 + 1];
            break;
          }
        } else {
          if (b >= pre_max[tar]) {
            int fna1 = (int)(std::lower_bound(x.begin() + 1, x.end(), y - r) - x.begin());
            b += pre[tar] - pre[fna1 - 1];
            break;
          }
        }
      } else {
        ++cnt;
        if (cnt == 2) break;
        rgt = not rgt;
        if (rgt) {
          tar = rr;
          if (tar > n) break;
        } else {
          tar = ll;
          if (tar < 1) break;
        }
      }

    }

    std::cout << b << ' ';
  }

  std::cout << '\n';
}

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  std::cout.tie(nullptr);

  assert(std::freopen("brave.in", "r", stdin));
  assert(std::freopen("brave.out", "w", stdout));

  int c, t;
  std::cin >> c >> t;
  for (int i = 1; i <= t; ++i) {
    if ((c >= 10 and c <= 14) or c >= 18)
      solve3(i);
    else if (c >= 15 and c <= 17)
      solve2(i);
    else 
      solve1(i);
  }
  

  return 0;
}