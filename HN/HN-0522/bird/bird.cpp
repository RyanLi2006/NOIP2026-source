#include <bits/stdc++.h>
// #define DEBUG
#define fi first
#define se second

using namespace std;
using LL = long long;
bool Mbe;

const int N = 5005, M = 1e9 + 7;
int n, p, a[N];
LL pw[N * N];
set<array<int, 6>> st;

void Dfs(array<int, 6> cur) {
  st.insert(cur);
  for (int i = 0; i < n; i++) {
    for (int l = 0; l <= i; l++) {
      for (int r = i; r < n; r++) {
        auto nxt = cur;
        fill(nxt.begin() + l, nxt.begin() + r + 1, i + 1);
        !st.count(nxt) && (Dfs(nxt), 1);
      }
    }
  }
}

void Solve() {
  cin >> n >> p;
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = pw[0] = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % M;
  if (n <= 6) {
    array<int, 6> s;
    s.fill(0);
    for (int i = 0; i < n; i++) s[i] = a[i + 1];
    st.clear(), Dfs(s);
    LL ans = 0;
    for (auto v : st) {
      int sum = 0;
      for (int x : v) sum += x;
      ans = (ans + pw[sum]) % M;
    }
    cout << ans << "\n";
  }
}

bool Med;
int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);

  int tid, t;
  for (cin >> tid >> t; t; t--) Solve();

#ifdef DEBUG
  cerr << clock() << "ms, " << abs(&Mbe - &Med) / 1048576.0 << "MB";
#endif
  return 0;
}
// 9:10~10:10 fake dp
// 10:40~11:50 thinking+brute