#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll inf = 1e18;
template <typename T>
bool Chkmax(T &x, T y) { return (x < y) ? (x = y, 1) : 0; }
template <typename T>
bool Chkmin(T &x, T y) { return (x > y) ? (x = y, 1) : 0; }

const int kN = 2005, kS = (1 << 13) + 5;
int n, q, c, root;
int deg[kN], siz[kN];
ll a[kN], b[kN], v[kN], val[kN], f[kN], g[kN];
vector<int> tr[kN];
int fa[kN];
tuple<ll, int, int> ord[kN * 2];

bool flag[kN];
ll ans[kN * 2][kN];

void Clear() {
  c = 0;
  for(int i = 0; i <= n + 2; i++) {
    tr[i].clear();
    deg[i] = flag[i] = 0;
    f[i] = g[i] = inf;
  }
  for(int i = 0; i <= 2 * n + 2; i++) {
    memset(ans[i], 0x3f, sizeof(ans[i]));
  }
}

void DFS(int x, int fa) {
  ::fa[x] = fa;
  siz[x] = 1;
  for(int to : tr[x]) {
    if(to != fa) {
      DFS(to, x);
      siz[x] += siz[to];
    }
  }
}

void DFS2(int x, int fa) {
  ll mx = 0, se = 0;
  for(int to : tr[x]) {
    if(to == fa) continue;
    DFS2(to, x);
    if(mx < v[to]) se = mx, mx = v[to];
    else Chkmax(se, v[to]);
  }
  val[x] = v[x] = min(b[x], a[x] + mx + se);
  for(int to : tr[x]) {
    if(to != fa) Chkmax(val[x], val[to]);
  }
}

void DFS3(int x, int fa, ll cur, ll hmax, ll &ans) {
  ll mx = cur, mf = fa, se = 0, sf = 0, th = 0;
  ll mx2 = 0, mf2 = 0, se2 = 0;
  for(int to : tr[x]) {
    if(to == fa) continue;
    if(mx < v[to]) {
      th = se;
      se = mx, sf = mf;
      mx = v[to], mf = to;
    } else if(se < v[to]) {
      th = se;
      se = v[to], sf = to;
    } else Chkmax(th, v[to]);

    if(mx2 < val[to]) {
      se2 = mx2;
      mx2 = val[to], mf2 = to;
    } else Chkmax(se2, val[to]);
  }

  ll tmp = max(hmax, min(b[x], a[x] + mx + se));
  for(int to : tr[x]) {
    if(to != fa) Chkmax(tmp, val[to]);
  }
  Chkmin(ans, tmp);

  for(int to : tr[x]) {
    if(to == fa) continue;
    ll nv = a[x], nh = hmax;
    if(to == mf) nv += se + th;
    else if(to == sf) nv += mx + th;
    else nv += mx + se;
    Chkmin(nv, b[x]);
    Chkmax(nh, nv);
    Chkmax(nh, (mf2 == to) ? se2 : mx2);
    DFS3(to, x, nv, nh, ans);
  }
}

void SubTask1(ll val) {
  static int dis[kS][13][13];
  int msk = 0;
  for(int i = 1; i <= n; i++) {
    if(!flag[i]) msk |= (1 << i);
  }
  for(int s = 0; s < (1 << n + 1); s += 2) {
    memset(dis[s], 0x3f, sizeof(dis[s]));
  }

  priority_queue<tuple<int, int, int, int>> pq;

  auto Upd = [&](int s, int i, int j, int v) {
    if((j < n) && Chkmin(dis[s][i][j], v)) {
      pq.emplace(-v, s, i, j);
    }
  } ;

  for(int i = 1; i <= n; i++) {
    if(flag[i]) continue;
    Upd(1 << i, i, 0, 0);
  }

  while(pq.size()) {
    auto [v, s, i, j] = pq.top(); pq.pop();
    v = -v;
    if(v != dis[s][i][j]) continue;
    // cerr << "top: f (" << s << ", " << i << ", " << j << ") = " << v << endl;
    if(s == msk) {
      Chkmin(ans[v][j], val);
      // cerr << "w = " << v << ", r = " << j << ": " << val << endl;
    } else {
      for(int k : tr[i]) {
        if(flag[k]) continue;
        Upd(s | (1 << k), k, j, v + 1);
      }
      for(int k = 1; k <= n; k++) {
        if(flag[k]) continue;
        if((s >> k) & 1) Upd(s, k, j + 1, v);
      }
    }
  }
}

int dp[kN];

void DFS4(int x, int fa, int &diam) {
  for(int to : tr[x]) {
    if((to == fa) || flag[to]) continue;
    DFS4(to, x, diam);
    Chkmax(diam, dp[x] + dp[to] + 1);
    Chkmax(dp[x], dp[to] + 1);
  }
}

void SubTask6(ll val) {
  fill_n(dp, n + 3, 0);
  int diam = 0;
  DFS4(root, 0, diam);
  int cost = (count(flag + 1, flag + n + 1, 0) - 1) * 2 - diam;
  Chkmin(ans[cost][0], val);
}

void Solve(int sid) {
  cin >> n >> q;
  Clear();
  for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
  for(int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
    tr[u].push_back(v);
    tr[v].push_back(u);
    deg[u]++, deg[v]++;
  }
  
  DFS(1, 0);
  for(int i = 1; i <= n; i++) {
    DFS2(i, fa[i]);
    DFS3(i, fa[i], 0, 0, f[i]);
    ord[++c] = make_tuple(f[i], siz[i], i);
    // cerr << i << ": f = " << f[i] << endl;

    if(fa[i]) {
      DFS2(fa[i], i);
      DFS3(fa[i], i, 0, 0, g[i]);
      ord[++c] = make_tuple(g[i], n - siz[i], -i);
      // cerr << i << ": g = " << g[i] << endl;
    }
  }
  sort(ord + 1, ord + c + 1);

  // cerr << "ord: ";
  // for(int i = 1; i <= c; i++) {
  //   auto [f, sz, id] = ord[i];
  //   cerr << "(" << f << ", " << sz << ", " << id << ") ";
  // }
  // cerr << endl;
  
  static bool vis[kN];
  fill_n(vis, n + 3, 0);
  for(int i = 1; i < n; i++) {
    int t = get<2> (ord[i]);
    vis[(t > 0) ? t : fa[-t]] = 1;
  }
  root = 1;
  while(vis[root]) root++;
  // cerr << "root = " << root << endl;

  assert(count(vis + 1, vis + n + 1, 0) == 1);
  
  for(int i = 1; i <= n; i++) {
    if((1 <= sid) && (sid <= 2)) {
      SubTask1(get<0> (ord[i - 1]));
    } else if(sid == 6) {
      SubTask6(get<0> (ord[i - 1]));
    }
    if(i == n) break;
    int t = get<2> (ord[i]);
    flag[(t > 0) ? t : fa[-t]] = 1;
    // cerr << "ban " << ((t > 0) ? t : fa[-t]) << endl;
  }

  for(int w = 0; w <= n * 2; w++) {
    for(int r = 0; r <= n; r++) {
      if(w) Chkmin(ans[w][r], ans[w - 1][r]);
      if(r) Chkmin(ans[w][r], ans[w][r - 1]);
    }
  }

  while(q--) {
    int w, r;
    cin >> w >> r;
    if(n == 1) cout << "0 ";
    // else if(!w) cout << get<0> (ord[n]) << " ";
    else {
      Chkmin(w, n * 2);
      Chkmin(r, n - 1);
      cout << ans[w][r] << " ";
    }
  }
  cout << "\n";
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int c, t;
  cin >> c >> t;
  while(t--) Solve(c);
  return 0;
}