#include <bits/stdc++.h>

using namespace std;

const int MAXN = 2e5 + 10, MAXX = 21;

int c, t, n, q, dep[MAXN], fa[MAXN][MAXX], w[MAXN][MAXX];
vector<int> g[MAXN];

struct E{
  int a, b, id;
  bool operator< (const E &i) const{
    return b > i.b;
  }
} a[MAXN];

void dfs(int x, int f){
  dep[x] = dep[f] + 1;
  fa[x][0] = f, w[x][0] = 1;
  for(int i = 1; i < MAXX; i++){
    fa[x][i] = fa[fa[x][i - 1]][i - 1];
    w[x][i] = w[x][i - 1] + w[fa[x][i - 1]][i - 1];
  }
  for(int xx: g[x]){
    dfs(xx, x);
  }
}

int Lca(int a, int b){
  if(dep[a] > dep[b]){
    swap(a, b);
  }
  int d = dep[b] - dep[a];
  for(int i = MAXX - 1; i >= 0; i--){
    if(d >> i & 1) b = fa[b][i];
  }
  if(a == b) return a;
  for(int i = MAXX - 1; i >= 0; i--){
    if(fa[a][i] != fa[b][i]) a = fa[a][i], b = fa[b][i];
  }
  return fa[a][0];
}

int W(int a, int b){
  int d = dep[b] - dep[a], s = 0;
  for(int i = MAXX - 1; i >= 0; i--){
    if(d >> i & 1) s += w[b][i], b = fa[b][i];
  }
  return s;
}

int Dis(int a, int b){
  int lca = Lca(a, b);
  cout << W(lca, a) + W(lca, b) << '\n';
}

void Solve(){
  cin >> n >> q;
  for(int i = 1, x, y; i <= n; i++){
    cin >> x >> y;
    a[i] = {x, y, i};
  }
  for(int i = 1, u, v; i < n; i++){
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
  }
  dfs(1, 0);
  sort(a + 1, a + n + 1);
  while(q--){
    int w, r;
    cin >> w >> r;
    cout << a[1].b << '\n'
  }
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}