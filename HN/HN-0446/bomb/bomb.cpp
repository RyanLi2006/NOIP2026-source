#include<bits/stdc++.h>

using namespace std;

const int N = 2e5 + 5;

struct Node{
  int r, w;
}aa[N];

int dfn[N], dep[N], mp[N], End[N], now[N], a[N], b[N], res, tot, vis[N], dist[N], son[N], mxdep[N], n, q, u, v, ans[N], dp1[N], dp2[N], sum, cct, ok[N];
vector<int>g[N], ans_;
priority_queue<int>pq;

void dfs1(int x, int fa){
  dfn[x] = ++tot;
  dep[x] = dep[fa] + 1;
  mp[tot] = x;
  for(auto v : g[x]){
    if(v == fa)continue;
    dfs1(v, x);
  }
  End[x] = tot;
}

void dfs2(int x, int fa){
  int son = 0;
  vector<int>ex;
  now[x] = min(b[x], a[x]);
  for(auto v : g[x]){
    if(v == fa || !vis[v])continue;
    dfs2(v, x);
    ex.push_back(now[v]);
  }
  sort(ex.begin(), ex.end(), greater<int>());
  if(ex.size() == 1){
    now[x] = min(b[x], a[x] + ex[0]);
  }
  else if(ex.size() >= 2){
    now[x] = min(1ll * b[x], a[x] + 1ll * ex[0] + ex[1]);
  }
  res = max(res, now[x]);
}

void dfs4(int x, int fa, int d){
  dist[x] = d;
  for(auto v : g[x]){
    if(v == fa || !vis[v])continue;
    dfs4(v, x, d + 1);
  }
}

void dfs3(int x, int fa){
  son[x] = 0;
  mxdep[x] = 0;
  for(auto v : g[x]){
    if(v == fa || !vis[v])continue;
    dfs3(v, x);
    if(mxdep[v] > mxdep[son[x]])son[x] = v;
    mxdep[x] = mxdep[son[x]] + 1;
  }
  //cout << x<< ' ' << mxdep[x] << '\n';
  for(auto v : g[x]){
    if(v == fa || !vis[v] || v == son[x])continue;
    pq.push(mxdep[v] + 1);
  }
}

void Solve(){
  cin >> n >> q;
  for(int i = 1; i <= n; i++){
    cin >> a[i] >> b[i];
    g[i].clear();
  }
  for(int i = 1; i < n; i++){
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
  }
  for(int i = 1; i <= q; i++){
    cin >> aa[i].r >> aa[i].w;
    ans[i] = (int)1e9;
  }
  tot = 0;
  dfs1(1, 0);
  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
      vis[j] = 0;
    }
    for(int j = dfn[i]; j <= End[i]; j++){
      vis[mp[j]] = 1;
    }
    dp1[i] = (int)(1e9);
    for(int j = 1; j <= n; j++){
      if(!vis[j])continue;
      res = 0;
      dfs2(j, 0);
      dp1[i] = min(dp1[i], res);
    }
  }
  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
      vis[j] = 0;
    }
    for(int j = 1; j < dfn[i]; j++){
      vis[mp[j]] = 1;
    }
    for(int j = End[i] + 1; j <= n; j++){
      vis[mp[j]] = 1;
    }
    dp2[i] = (int)(1e9);
    for(int j = 1; j <= n; j++){
      if(!vis[j])continue;
      res = 0;
      dfs2(j, 0);
      dp2[i] = min(dp2[i], res);
    }
  }
  ans_.clear();
  for(int i = 1; i <= n; i++){
    ans_.push_back(dp1[i]);
    ans_.push_back(dp2[i]);
    //cout << dp1[i] << ' ' << dp2[i] << '\n';
  }
  ans_.push_back(0);
  sort(ans_.begin(), ans_.end());
  ans_.erase(unique(ans_.begin(), ans_.end()), ans_.end());
  for(auto v : ans_){
    for(int i = 1; i <= n; i++){
      vis[i] = (dp1[i] > v && dp2[i] > v);
    }
    int rt = -1;
    for(int i = 1; i <= n; i++){
      if(vis[i]){
        if(rt == -1 || dep[rt] < dep[i])rt = i;
      }
    }
    /*
    cout << "V:" << v <<' ';
    for(int i = 1; i <= n; i++){
      cout << vis[i] << ' ';
    }
    cout << '\n';
    */
    if(rt == -1){
      for(int i = 1; i <= q; i++){
        ans[i] = min(ans[i], v);
      }
    }
    else{
      dfs4(rt, 0, 0);
      sum = 0;
      for(int i = 1; i <= n; i++){
        if(vis[i] && dist[i] > dist[rt])rt = i;
        sum += vis[i];
      }
      sum--;
      dfs4(rt, 0, 0);
      for(int i = 1; i <= n; i++){
        if(vis[i] && dist[i] > dist[rt])rt = i;
      }
      dfs3(rt, 0);
      //cout << mxdep[rt] << '\n';
      pq.push(mxdep[rt]);
      cct = 0;
      for(; pq.size(); pq.pop()){
        ++cct;
        ok[cct] = ok[cct - 1];
        //cout << pq.top() <<' ';
        ok[cct] += pq.top();
      }
      //cout <<'\n';
      for(int i = 1; i <= q; i++){
        if(2 * sum - ok[min(cct, aa[i].w + 1)] <= aa[i].r)ans[i] = min(ans[i], v);
      }
    }
  }
  for(int i = 1; i <= q; i++){
    cout << ans[i] << ' ';
  }
  cout << '\n';
}

int main(){
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(0), cin.tie(0);
  int opt, T;
  for(cin >> opt >> T; T--; Solve());
  return 0;
}
