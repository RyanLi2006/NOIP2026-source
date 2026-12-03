#include <bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i <= (b); ++i)
#define dF(i, a, b) for (int i = (a); i >= (b); --i)
using namespace std;
using i64 = long long;
const int N = 5e5 + 5;

int n, q, a[N], x[N]; i64 s[N], p[N];
int id[N], fa[N], ar[N], cur;
int find(int x) { while (x != fa[x]) x = fa[x] = fa[fa[x]]; return x; }
vector<int> f[N], g[N];

void mian(int tid) {
  cin >> n >> q;
  F(i, 1, n) cin >> a[i];
  F(i, 1, n) cin >> x[i];

  p[0] = s[n + 1] = 0;
  F(i, 1, n) p[i] = p[i - 1] + a[i];
  dF(i, n, 1) s[i] = s[i + 1] + a[i];

  F(i, 1, n) id[i] = i;
  F(i, 1, n + 1) fa[i] = i;
  sort(id + 1, id + n + 1, [&](int x, int y) { return p[x - 1] - a[x] < p[y - 1] - a[y]; });
  for (int i = n, j = id[n], k = n; i >= 1; --i, j = id[i]) {
    while (k && p[j - 1] - a[j] < p[k - 1]) {
      int u = find(k); cur = 0;
      while (u < n + 1) ar[cur++] = u, u = find(u + 1);
      ar[cur++] = n + 1;
      f[k].resize(cur);
      F(v, 0, cur - 1) f[k][v] = ar[v];
      --k;
    }
    fa[j] = find(j + 1);
  }
  f[n + 1] = {n + 1};

  F(i, 1, n) id[i] = i;
  F(i, 0, n) fa[i] = i;
  sort(id + 1, id + n + 1, [&](int x, int y) { return s[x + 1] - a[x] < s[y + 1] - a[y]; });
  for (int i = n, j = id[n], k = 1; i >= 1; --i, j = id[i]) {
    while (k <= n && s[j + 1] - a[j] < s[k + 1]) {
      int u = find(k); cur = 0;
      while (u > 0) ar[cur++] = u, u = find(u - 1);
      ar[cur++] = 0;
      g[k].resize(cur);
      F(v, 0, cur - 1) g[k][v] = ar[v];
      ++k;
    }
    fa[j] = find(j - 1);
  }
  g[0] = {0};

  while (q--) {
    int y; i64 b, tot; cin >> b >> y >> tot;
    int i = lower_bound(x + 1, x + n + 1, y) - x;
    int l = 0, r = 0; bool dr = 1;
    while (1) {
      if (f[i][r] <= n && g[i - 1][l] >= 1)
        if (b < a[f[i][r]] && b < a[g[i - 1][l]]) break;
      if (dr) {
        if (f[i][r] == n + 1) break;
        if (x[f[i][r]] - y > tot) break;
        if (b < a[f[i][r]]) { tot -= x[f[i][r]] - y, y = x[f[i][r]], dr ^= 1; continue; }
        int u = upper_bound(x + 1, x + n + 1, y + tot) - x - 1;
        u = min(u, f[i][r + 1] - 1);
        b += p[u] - p[f[i][r] - 1];
        tot -= x[u] - y, y = x[u], ++r;
      }
      else {
        if (g[i - 1][l] == 0) break;
        if (y - x[g[i - 1][l]] > tot) break;
        if (b < a[g[i - 1][l]]) { tot -= y - x[g[i - 1][l]], y = x[g[i - 1][l]], dr ^= 1; continue; }
        int u = lower_bound(x + 1, x + n + 1, y - tot) - x;
        u = max(u, g[i - 1][l + 1] + 1);
        b += s[u] - s[g[i - 1][l] + 1];
        tot -= y - x[u], y = x[u], ++l;
      }
    }
    cout << b << " ";
  }
  cout << "\n";

  F(i, 1, n + 1) { vector<int> fi; f[i].swap(fi); }
  F(i, 0, n) { vector<int> gi; g[i].swap(gi); }
}

int main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  int c, t; cin >> c >> t;
  F(i, 1, t) mian(i);
  return 0;
}