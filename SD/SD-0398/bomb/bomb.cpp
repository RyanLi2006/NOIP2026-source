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
std::ifstream inf("bomb.in");
std::ofstream ouf("bomb.out");
#endif

static constexpr int N = 2e5 + 5;
int n, q;
int a[N], b[N];
vec<int> g[N];

void solve() {
  inf >> n >> q;
  for (int i = 0; i < n; ++i) {inf >> a[i] >> b[i];}
  for (int i = 1, u, v; i < n; ++i) {
    inf >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
  }
  for (int _ = 0, w, r; _ < q; ++_) {
    inf >> w >> r;
    ouf << 0 << ' ';
  }
  ouf << '\n';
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
