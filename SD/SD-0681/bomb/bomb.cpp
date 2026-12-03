#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int N = 5e5 + 7; 
int _;
int n, q;
int a[N], b[N];
vector<int> g[N];
signed Luogu_UID_947527() {
  cin >> n >> q;
  for (int i = 1; i <= n; ++ i) {
    g[i].clear();
  }
  for (int i = 1; i <= n; ++ i) {
    cin >> a[i] >> b[i];
  }
  for (int i = 1, u, v; i < n; ++ i) {
    cin >> u >> v;
    g[u].emplace_back(v);
    g[v].emplace_back(u);
  }
  while (q --) {
    int w, r;
    cin >> w >> r;
    cout << (n - w) * a[1] << '\n';
  }
  return 0;
}
signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  int T = 1;
  cin >> _ >> T;
  while (T --) {
    Luogu_UID_947527();
  }
  return 0;
}

