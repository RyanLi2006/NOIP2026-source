#include <bits/stdc++.h>

namespace silvecor {
using i64 = int64_t;
using u64 = uint64_t;
using f64 = double;
template <typename T>
using vec = std::vector<T>;
using str = std::string;
using std::pair;
using std::min;
using std::max;
#ifdef LOCAL
#define inf std::cin
#define ouf std::cout
#else
std::ifstream inf("bird.in");
std::ofstream ouf("bird.out");
#endif

static constexpr u64 Mod = 1e9 + 7;
u64 ans;
u64 p;
int n;
std::unordered_set<str> st;

u64 pow(u64 x, u64 y) {
  if (x == 1) return 1;
  u64 res = 1;
  for (; y; y >>= 1) {
    if (y & 1) {
      (res *= x) %= Mod;
    }
    (x *= x) %= Mod;
  }
  return res;
}
u64 calc(const str &s) {
  u64 sum = 0;
  for (const auto &i : s) sum += i;
  return pow(p, sum);
}

void sol(str vis, str cur, int lst) {
  if (lst == 0) {
    st.insert(cur);
    return;
  }
  for (int i = 0; i < n; ++i) {
    if (vis[i] == 0) {
      vis[i] = 1;
      sol(vis, cur, lst - 1);
      for (int l = 0; l < n; ++l) {
        str prevCur = cur;
        for (int r = l; r < n; ++r) {
          cur[r] = i + 1;
          if (l <= i && i <= r) sol(vis, cur, lst - 1);  
        }
        std::swap(cur, prevCur);
      }
      vis[i] = 0;
    }
  }
}

void solve() {
  inf >> n >> p;
  str vis(n, 0), cur(n, 0);
  for (int i = 0, a; i < n; ++i) {
    inf >> a;
    cur[i] = a;
  }
  ans = 0;
  st.clear();
  sol(vis, cur, n);
  for (const auto &i : st) {
    (ans += calc(i)) %= Mod;
  }
  ouf << ans << '\n';
}

void main() {
  int c, t;
  inf >> c >> t;
  while (t--) solve();
}
}

int main() {
  std::cin.tie(nullptr)->sync_with_stdio(false);
  silvecor::main();
  return 0;
}
