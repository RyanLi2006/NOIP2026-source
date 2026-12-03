#include <bits/stdc++.h>

using namespace std;

using ll = long long;
using vi = vector<int>;

#define ALL(x) begin(x), end(x)
#define SZ(x) (int)(x).size()

#ifdef LOCAL
template <typename... T>
void Debug(const T &...t) {
  ((cerr << " " << t), ...);
  cerr << "\n";
}

#define DBG(...) cerr << "[" << #__VA_ARGS__ << "]:", Debug(__VA_ARGS__)
#else
#define DBG(...) ((void)0)
#endif

const int kN = 510;
int n, q, a[kN], b[kN];
vi adj[kN];

int f[kN], g[kN];

int ExplodeEffect(int u, int fa, int ban) {
  int mx[2] = {};
  int ans = 0;
  for (int v : adj[u]) {
    if (v == fa || v == ban) continue;
    ans = max(ans, ExplodeEffect(v, u, ban));
    int tmp = g[v];
    for (int &i : mx)
      if (i < tmp) swap(i, tmp);
  }
  g[u] = min<ll>((ll)a[u] + mx[0] + mx[1], b[u]);
  return max(g[u], ans);
}

int MinExplodeEffect(int u, int fa, int ban) {
  int ans = ExplodeEffect(u, 0, ban);
  for (int v : adj[u])
    if (v != fa) ans = min(ans, MinExplodeEffect(v, u, ban));
  return ans;
}

vector<pair<int, int>> qwq;

void GetAllEffect(int u, int fa) {
  f[u] = MinExplodeEffect(u, fa, fa);
  qwq.push_back({u, fa});
  for (int v : adj[u])
    if (v != fa) GetAllEffect(v, u);
}

int w[kN], r[kN], ans[kN];
mt19937_64 rng;

int dep[kN];

void GetDep(int u, int fa, int mid) {
  dep[u] = dep[fa] + 1;
  for (int v : adj[u])
    if (v != fa && f[v] > mid) GetDep(v, u, mid);
}

int len[kN];
vi cand;

void LongDecomp(int u, int fa, int mid) {
  len[u] = -1;
  for (int v : adj[u]) {
    if (v == fa || f[v] <= mid) continue;
    LongDecomp(v, u, mid);
    if (len[v] > len[u]) swap(len[u], len[v]);
    cand.push_back(len[v] + 1);
  }
  len[u]++;
}

int cnt[kN];

bool Valid(int rt, int qi, int mid) {
  if (f[rt] <= mid) return true;
  // GetDep(rt, 0, mid);
  int num_vt = 0, dv = rt;
  for (auto [u, fa] : qwq)
    if (f[u] > mid) {
      ++num_vt;
      dep[u] = dep[fa] + 1;
      if (dep[u] > dep[dv]) dv = u;
    }
  cand.clear();
  LongDecomp(dv, 0, mid);
  cand.push_back(len[dv]);
  memset(cnt, 0, sizeof(cnt));
  for (int i : cand) cnt[i]++;
  // sort(ALL(cand), greater<>());
  int need = 2 * (num_vt - 1);
  int rest = r[qi] + 1;
  for (int i = n; i >= 1; i--) {
    for (int j = 1; j <= cnt[i] && rest; j++)
      rest--, need -= i;
  }
  // for (int i = 0; i < min(SZ(cand), r[qi] + 1); i++) need -= cand[i];
  return need <= w[qi];
}

void ProcessRoot(int rt) {
  qwq.clear();
  GetAllEffect(rt, 0);
  for (int i = 1; i <= q; i++) {
    if (!Valid(rt, i, ans[i] - 1)) continue;
    int lo = 0, hi = ans[i] - 1;
    while (lo < hi) {
      int mid = (lo + hi) >> 1;
      if (Valid(rt, i, mid)) hi = mid;
      else lo = mid + 1;
    }
    ans[i] = lo;
  }
}

void Solve() {
  cin >> n >> q;
  for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];

  for (int i = 1; i <= n; i++) adj[i].clear();
  for (int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v), adj[v].push_back(u);
  }

  for (int i = 1; i <= q; i++) {
    cin >> w[i] >> r[i], ans[i] = 1e9;
    // DBG(i, w[i], r[i]);
  }

  static int ord[kN];
  iota(ord + 1, ord + n + 1, 1);
  shuffle(ord + 1, ord + n + 1, rng);
  for (int i = 1; i <= n; i++) ProcessRoot(ord[i]);
  for (int i = 1; i <= q; i++) cout << ans[i] << " \n"[i == q];
}

int main() {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);

  cin.tie(nullptr)->sync_with_stdio(false);

  int c, t;
  cin >> c >> t;
  while (t--) Solve();
}