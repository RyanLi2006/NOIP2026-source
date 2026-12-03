#include <bits/stdc++.h>
using namespace std;
#define pb push_back
const int N = 2e5 + 5;
int tid, T, n, m, a[N], b[N];
vector<int> e[N];
int main() {
  ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  cin >> tid >> T;
  while (T --) {
    cin >> n >> m;
    for (int i = 1; i <= n; i ++) {
      cin >> a[i] >> b[i]; e[i].clear();
    }
    for (int i = 1; i < n; i ++) {
      int u, v; cin >> u >> v; e[u].pb(v); e[v].pb(u);
    }
    sort(b + 1, b + n + 1);
    while (m --) {
      int w, r; cin >> w >> r;
      cout << b[n - w] << '\n';
    }
  }
  return 0;
}