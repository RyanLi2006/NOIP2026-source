#include <bits/stdc++.h>
using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr int INF = 0x3f3f3f3f, _INF = 0xc0c0c0c0;
constexpr ll LLINF = 0x3f3f3f3f3f3f3f3f, _LLINF = 0xc0c0c0c0c0c0c0c0;

/*
给定 a, b，要求找出 x，使 lcm(a+x, b+x) 最小。

1e9 范围。

可以转化为找出两个数 p, q，满足 q - p = b - a 且 p - a >0，要求 lcm(p, q) 达到最小。

首先如果 a - b = 1，直接输出两数乘积。

考虑两数差 <= 1e4 如何。

考虑尝试变成倍数是不是好的？

并非。

考虑这个差值是不是有点意思。

你考虑 9, 13，差值为 4. 考虑 9 23，差值为 14. -> 14, 28. 考虑 5 19. 14. ->7 -> 7, 21.  

考虑变为 12, 16，是否最优？

疑似。不对。最后一组打脸了。

你注意到变成 400000 1200000 更优。

考虑 800000 中恰好能分解出一个 400000.

是否要分类讨论？

1) 差值比较小者大。
   找到差值的最小的，比较小者大的因子，把较小者变成这个。
2) 差值比较小者小。
   把较小者变成比它不小且最小的差值倍数。
	 
试试。 
*/

void solve() {
  ll a, b;
  std::cin >> a >> b;
  if (a > b) std::swap(a, b);
  int d = b - a;
  if (d == 0) {
    std::cout << a << '\n';
    return;
  }
  if (d >= a) {
    std::vector<int> facts;
    for (int i = 1; i * i <= d; i++) {
      if (d % i == 0) {
        facts.push_back(i);
        if (i * i != d) facts.push_back(d / i);
      }
    }
    int mn = INF;
    for (int i : facts) {
      if (i >= a) mn = std::min(mn, i);
    }
    b += mn - a;
    a = mn;
  } else {
    ll na = (a + d - 1) / d * d;
    b = b + na - a;
    a = na;
  }
  __int128 mul = __int128(a) * __int128(b);
  ll gcd = std::__gcd(a, b);
  ll ans = mul / gcd;
  std::cout << ans << '\n';
}

int main() {
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  #ifdef JZ8
  auto _start = std::chrono::steady_clock().now();
  #endif
  std::ios::sync_with_stdio(false); std::cin.tie(0);

  int c, t;
  std::cin >> c >>t;
  while (t--) solve();

  #ifdef JZ8
  auto _end = std::chrono::steady_clock().now();
  auto _time = std::chrono::duration<double> (_end - _start);
  std::cerr << std::fixed << _time.count() << '\n';
  #endif
  return 0;
}

