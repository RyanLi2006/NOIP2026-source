#include <bits/stdc++.h>

#define int long long
#define fi first
#define se second

using namespace std;
using pii = pair<int, int>;

const int kMaxN = 2e5 + 5;

int c, t, n, q, a[kMaxN], b[kMaxN], dfn[kMaxN], sz[kMaxN], cur, W, R, vis[kMaxN], val[kMaxN], cnt[kMaxN], fa[kMaxN], F[kMaxN], in[kMaxN];
int eu[kMaxN << 1], esz, dep[kMaxN], st[20][kMaxN], id[kMaxN], lg2[kMaxN];
vector<int> e[kMaxN];

void dfs(int x, int lst) {
  dfn[x] = ++cur, sz[x] = 1, fa[x] = lst, dep[x] = dep[lst] + 1;
  eu[++esz] = x, id[x] = esz;
  for (int i : e[x])
    if (i != lst) {
      dfs(i, x), sz[x] += sz[i];
      eu[++esz] = x;
    }
}

bool checkin(int x, int y) {
  return (dfn[y] <= dfn[x] && dfn[x] <= dfn[y] + sz[y] - 1);
}

int rmq(int l, int r) {
  int k = lg2[r - l + 1];
  return min(st[k][l], st[k][r - (1 << k) + 1]);
}

int dis(int x, int y) {
  return dep[x] + dep[y] - rmq(id[x], id[y]);
}

bool check(int V) {
  priority_queue<pii, vector<pii>, greater<pii> > q;
  priority_queue<int, vector<int>, greater<int> > Q;
  for (int i = 1; i <= n; i++)
    if (in[i] == 1) q.push({a[i], i});
  cur = 0;
  while (q.size()) {
    int x = q.top().se; q.pop();
    if (vis[x]) continue;
    if (a[x] > V) {
      if (!cur) {
        cur = x, F[x] = vis[x] = 1;
        continue;
      }
      int u = x;
      while (!checkin(cur, u) && !F[u]) vis[u] = F[u] = 1, u = fa[u], W--;
      if (W < 0) return 0;
      while (!F[u]) {
        for (int i : e[u]) {
          if (i == fa[u]) continue;
          if (checkin(cur, i)) {
            vis[u] = F[u] = 1, u = i, W--;
            break;
          }
        }
        if (W < 0) return 0;
      }
      Q.push(dis(u, cur));
      if ((int)Q.size() > R) W -= Q.top(), Q.pop();
      if (W < 0) return 0;
    }
    vis[x] = 1;
    for (int i : e[x])
      if (!vis[i]) {
        in[i]--;
        if (cnt[i] < 2) cnt[i]++, a[i] = min(a[i] + a[x], b[i]);
        if (in[i] == 1) q.push({a[i], i});
      }
  }
  return 1;
}

void solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], vis[i] = cnt[i] = 0;
  for (int i = 1, u, v; i < n; i++) {
    cin >> u >> v;
    e[u].push_back(v), e[v].push_back(u);
    in[u]++, in[v]++;
  }
  cur = 0, dfs(1, 0);
  for (int i = 1; i <= esz; i++) st[0][i] = dep[i];
  for (int i = 1; i <= 19; i++)
    for (int j = 1; j + (1 << i) - 1 <= esz; j++)
      st[i][j] = min(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
  for (int i = 2; i <= esz; i++) lg2[i] = lg2[i / 2] + 1;
  for (; q; q--) {
    cin >> W >> R;
    int l = 0, r = 1e9;
    while (l <= r) {
      int m = l + r >> 1;
      if (check(m)) r = m - 1;
      else l = m + 1;
    }
    cout << l << '\n';
  }
}

signed main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  for (cin >> c >> t; t; t--)
    solve();
  return 0;
}