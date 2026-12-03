#include <bits/stdc++.h>
using namespace std;
#define int long long
using u64 = unsigned long long;
constexpr int N = 5009, md = 1e9 + 7;
int n, p, a[N], ans, pw[N], b[N], res;
unordered_set<u64> st;
void dfs1(int p) {
  if (p > n) {
    int r = 1;
    for (int i = 1; i <= n; ++i) {
      (r *= pw[b[i]]) %= md;
      if (b[i] == a[i]) continue;
      if (b[i] == 0) return ;
      if (b[i] > i) {
        for (int j = i; j <= b[i]; ++j) if (b[j] < i) return ;
      }
      else {
        for (int j = b[i]; j <= i; ++j) if (b[j] > i) return ;
      }
    }
    (res += r) %= md;
    return ;
  }
  for (int i = 0; i <= n; ++i) b[p] = i, dfs1(p + 1);
}
void dfs(const vector<int> &vec) {
  u64 h = 0;
  for (int i = 0; i < n; ++i) h = h * 131 + vec[i];
  if (st.count(h)) return ;
  int r = 1;
  for (int i = 0; i < n; ++i) (r *= pw[vec[i]]) %= md;
  (ans += r) %= md;
  st.insert(h);
  // for (int i = 0; i < n; ++i) {
  //   if (vec[i] == a[i + 1]) continue;
  //   if (vec[i] > i) {
  //     for (int j = i; j < vec[i]; ++j) assert(vec[j] >= i);
  //   }
  //   else {
  //     for (int j = vec[i] - 1; j <= i; ++j) assert(vec[j] <= i);
  //   }
  // }
  for (int l = 0; l < n; ++l) {
    for (int r = l; r < n; ++r) {
      for (int i = l; i <= r; ++i) {
        auto cev = vec;
        for (int j = l; j <= r; ++j) cev[j] = i + 1;
        dfs(cev);
      }
    }
  }
}
signed main() {
#ifndef LOCAL
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
#endif
  cin.tie(nullptr)->sync_with_stdio(false);
  int cid, tt;
  cin >> cid >> tt;
  while (tt--) {
    cin >> n >> p, ans = res = 0;
    for (int i = pw[0] = 1; i <= n; ++i) pw[i] = pw[i - 1] * p % md;
    st.clear();
    vector<int> vec(n);
    for (int i = 1; i <= n; ++i) cin >> a[i], vec[i - 1] = a[i];
    dfs(vec);
    // dfs1(1);
    cout << ans << '\n';
    // cerr << res << '\n';
  }
}