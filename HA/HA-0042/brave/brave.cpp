#include <bits/stdc++.h>
#define int long long
using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr int INF = 0x3f3f3f3f, _INF = 0xc0c0c0c0;
constexpr ll LLINF = 0x3f3f3f3f3f3f3f3f, _LLINF = 0xc0c0c0c0c0c0c0c0;

/*
可能是神秘数据结构题。

击败、转向均不花费时间。

本题难以处理的是一直在变化的攻击力。

不过全程攻击力都是不降的。

考虑你从 a 到了 b，被击败了，转向。则下次转向的位置一定超过了 a。

考虑再回到 b 的时候，就有可能击败这个怪物了。

考虑朴素模拟的复杂度。

考虑能不能击败一个怪物，看的是目前走过的这一段的怪物的攻击值之和，加上初始的攻击值，是否超过了这个怪物的攻击值。这个范围只会增大，不会减小。

所以考虑维护两个指针。一个到头了挪动另一个。这是 O(n) 的。朴素 O(nq)，可能能过 20pts。不对，似乎是 36pts。很好，已经比我去年的总分高了 (。

考虑特殊性质。每只怪物的攻击力 <30 意味着什么？意味着最多只有 30 次被怪物击败。然后呢？

你注意到你可以在原来的暴力基础上加剪枝。如果当前攻击力已经大于前方的所有怪物，直接把它们全吃掉，然后 break。

这是否可以提供一些正解的启发？

可以维护一个前 / 后缀最大值。

若再考虑性质 C，你注意到只需要维护一个指针即可。考虑你到某处反弹了，就再也弹不回来了。

这里相当于每个 y 都是等价的。

所以你考虑离线询问，按 b 排序，然后你可以得到，对于每个 b，会在什么时候以及哪里反弹。最后再搞出来对于最大的那个 b，到每个怪物，需要多少时间。然后再考虑每个询问的 r，你先给它减掉从 y 到第一个怪物的时间。如果它大于反弹时间，就吃掉所有能吃的。否则按照最后的时间表查询即可。

天啊，60pts！

考虑 D，其实就是可以多次反弹的 C。仍考虑按 b 排序。但是反弹次数增多了，还好搞吗？

不好。

本题正解应该不简单。先 60 吧。

出问题了。我该干什么？？？
*/


int cnt = 0;
void solve() {
  cnt++;
  int n, q;
  std::cin >> n >> q;
  struct Monster {
    int x, a;
    bool operator < (const Monster &y) const {
      if (x == y.x) return a < y.a;
      else return x < y.x;
    }
  };
  std::vector<Monster> a(n + 5);
  for (int i = 1; i <= n; i++) {
    std::cin >> a[i].a;
  }
  for (int i = 1; i <= n; i++) {
    std::cin >> a[i].x;
  }
  // if (cnt == 50) {
  //   std::cerr << n << ' ' << q << '\n';
  //   for (int i = 1; i <= n; i++) std::cerr << a[i].a << ' ';
  //   std::cerr << '\n';
  //   for (int i = 1; i <= n; i++) std::cerr << a[i].x << ' ';
  //   std::cerr << '\n';
  // }
  std::sort(a.begin() + 1, a.begin() + 1 + n);
  std::vector<int> preMax(n + 5), sufMax(n + 5);
  // std::cerr << "aaa\n";
  for (int i = 1; i <= n; i++) {
    preMax[i] = std::max(preMax[i - 1], a[i].a);
  }
  for (int i = n; i >= 1; i--) {
    sufMax[i] = std::max(sufMax[i + 1], a[i].a);
  }
  std::vector<int> sum(n + 5);
  for (int i = 1; i <= n; i++) {
    sum[i] = sum[i-1] + a[i].a;
  }
  // std::cerr << "bbb\n";
  while (q--) {
    int y; ll r, b;
    std::cin >> b >> y >> r;
    // if (cnt == 50) std::cerr << b << ' ' << y << ' ' << r << '\n';
    // 考虑二分找到前方的第一只怪物。
    auto it = std::lower_bound(a.begin() + 1, a.begin() + 1 + n, Monster({y, 0ll}));
    if (it == a.begin() + 1 + n) {
      std::cout << b << ' ';
      // std::cerr << "ok\n";
      continue;
    }
    int pos = it - a.begin();
    // std::cerr << pos << '\n';
    r -= a[pos].x - y;
    if (r < 0) {
      std::cout << b << ' ';
      continue;
    }
    int R = pos;
    int L = pos - 1;
    // std::cerr << L << ' ' << R << '\n';
    // std::cerr << R << '\n';
    
    int dir = 1;
    while (r >= 0) {
      // std::cerr << "okok " << pos << '\n';
      // std::cerr << pos << ' ' << r << '\n';
      // 考虑如果现在的两堵墙都不能过去，直接 break。
      if (dir == 1) {
        if (L > 0 && a[L].a > b && R <= n && a[R].a > b) break;
        // 如果此时 pos = n + 1，则不会反弹，且不会击败任何怪物。
        // 此时的 b 就是答案。
        // what if R = n + 1?
        // 此时没有什么怪物能被击败。不会反弹。break。
        // if (R == n + 1) break; // 不对。
        if (pos == n + 1) break;
        // 考虑那个神秘剪枝。
        // 如果后缀最大值小于当前的 b。
        // 找到剩余时间最后一个能吃的位置。全部吃掉。
        // std::cerr << R << ' ' << b << '\n';
        if (sufMax[R] <= b) {
          auto it = std::upper_bound(a.begin() + R, a.begin() + 1 + n, Monster({r + a[pos].x, LLINF}));
          it--;
          int p = it - a.begin();
          // std::cerr << p << '\n';
          if (p >= R) b += sum[p] - sum[R - 1];
          break;
        }
        r -= a[R].x - a[pos].x;
        if (r >= 0) {
          // 可以抵达。
          pos = R;
          if (b >= a[R].a) {
            b += a[R].a;
            R++;
            // std::cerr << R << ' ' << a[R].a << '\n';
          } else {
            dir = 0;
          }
        } else break;
      } else {
        if (preMax[L] <= b) {
          auto it = std::lower_bound(a.begin() + 1, a.begin() + L + 1, Monster({a[pos].x - r, 0ll}));
          int p = it - a.begin();
          if (p <= L) b += sum[L] - sum[p - 1];
          break;
        }
        if (pos == 0) break;
        // if (L == 0) break;
        r -= a[pos].x - a[L].x;
        if (r >= 0) {
          pos = L;
          if (b >= a[L].a) {
            b += a[L].a;
            L--;
            
          } else dir = 1;
        } else break;
      }
    }

    std::cout << b << ' ';
  }
  std::cout << '\n';
}


signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  #ifdef JZ8
  auto _start = std::chrono::steady_clock().now();
  #endif
  std::ios::sync_with_stdio(false); std::cin.tie(0);

  int c, t;
  std::cin >> c >> t;
  while (t--) {
    solve();
  }

  #ifdef JZ8
  auto _end = std::chrono::steady_clock().now();
  auto _time = std::chrono::duration<double> (_end - _start);
  std::cerr << std::fixed << _time.count() << '\n';
  #endif
  return 0;
}
