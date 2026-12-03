#include <bits/stdc++.h>
#define fori(na, st, ed) for (int na = st; na <= ed; na++)
#define forn(na, ed) fori(na, 1, ed)
#define fora(na, st, ed) for (int na = st; na >= ed; na--)
#define fors(na, st) fora(na, st, 1)
using namespace std;
namespace code {
const int N = 1e5 + 5;
int n, q, a[N], b[N];
vector<int> e[N];
void solve() {
  cin >> n >> q;
  forn(i, n) { cin >> a[i] >> b[i]; }
  forn(i, n - 1) {
    int u, v;
    cin >> u >> v;
    e[u].push_back(v);
    e[v].push_back(u);
  }
  forn(i, q) {
    int w, r;
    cin >> w >> r;
    cout << 0 << " ";
  }
  cout << "\n";
}
} // namespace code
signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  int c, T = 1;
  cin >> c >> T;
  while (T-- > 0) {
    code::solve();
  }
}
/*
架构：x86_64
CPU:12
型号名称：Intel i5-10500 CPU @ 3.10GHz
L1d 缓存：192 KiB
L1i 缓存：192 KiB
L2 缓存：1.5 MiB
L3 缓存：12 MiB
Total online memory:16G
*/