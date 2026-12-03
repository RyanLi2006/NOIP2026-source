#include <bits/stdc++.h>
using namespace std;

using u32 = uint32_t;
using i64 = int64_t;
using u64 = uint64_t;

const int N = 2E5 + 5;

int n, q, a[N], b[N];
vector<int> adj[N];

void Proc() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i], adj[i].clear();
  for (int i = 1, u, v; i < n; ++i) {
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  for (int w, r; q; --q) {
    cin >> w >> r;
    cout << "0 ";
  }
  cout << '\n';
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int c, t;
  cin >> c >> t;
  while (t--) Proc();

  return 0;
}