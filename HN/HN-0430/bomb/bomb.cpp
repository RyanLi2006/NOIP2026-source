#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N = 510;

struct node{
  int x, w;
};

 bool operator < (const node &a, const node &b){
   return a.w > b.w;
 }

int cid, T, n, q, rt, ans, a[N], b[N], bb[N], vis[N], mx[N], cmx[N], in[N], c, sum, dfn[N], top, sz[N], id[N];
vector<int> v[N];

void qk(){
  for(int i = 1; i <= n; i++) v[i].clear();
}

void dfs1(int x, int fa){ c++; int cnt = 0;
  for(int i : v[x]) if(i != fa && vis[i]) dfs1(i, x), cnt++;
  sum += max(cnt - 1, 0ll);
}

int g(){ int op = 0; priority_queue<node> q;
  for(int j = 1; j <= n; j++) bb[j] = mx[j] = cmx[j] = in[j] = 0;
  for(int j = 1; j <= n; j++) for(int k : v[j]) if(!vis[j] && !vis[k]) in[k]++;
  for(int j = 1; j <= n; j++) if(in[j] <= 1 && !vis[j]) q.push({j, min(a[j], b[j])}), bb[j] = min(a[j], b[j]);
  while(!q.empty()){
    node t = q.top(); q.pop(); int x = t.x; op = max(op, bb[x]);
    for(int i : v[x]){ if(vis[i]) continue; in[i]--;
      if(bb[x] > mx[i]) cmx[i] = mx[i], mx[i] = bb[x]; else cmx[i] = max(cmx[i], bb[x]);
      bb[i] = min(b[i], a[i] + mx[i] + cmx[i]); if(in[i] == 1) q.push({i, bb[i]});
    }
  }
  return op;
}

void solve2(){
  for(int x, y; q--; ){ cin >> x >> y; int ans = 1e18;
    for(int i = 0; i < (1 << n); i++){ c = sum = 0; if(__builtin_popcount(i) > x + 1) continue; int ss = 1e18;
      for(int j = 0; j < n; j++) vis[j + 1] = (i >> j & 1), bb[j + 1] = mx[j + 1] = cmx[j + 1] = in[j + 1] = 0;
      for(int j = 1; j <= n; j++) if(vis[j]){ sum = 0, dfs1(j, 0); ss = min(ss, sum); }
      if(c < __builtin_popcount(i) * __builtin_popcount(i) || ss > y) continue;
       ans = min(ans, g());
    }
    cout << ans << ' ';
  }
  cout << '\n';
}

void solve(){
  cin >> n >> q, qk(); for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
  for(int i = 1, x, y; i < n; i++) cin >> x >> y, v[x].push_back(y), v[y].push_back(x);
  if(cid <= 2){ solve2(); return ; }
}

signed main(){
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> cid >> T;
  while(T--) solve();
  return 0;
}
