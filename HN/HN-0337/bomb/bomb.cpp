#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 505; 
ifstream fin("bomb.in");
ofstream fout("bomb.out"),ferr("bomb.log");
vector<int> e[N];
int f[N],g[N],ng[N],nf[N],a[N],b[N],h[N];
auto gx = [](int v,int& mx,int& se){
  if (v > mx){
    se = mx,mx =v;
  }
  else if (v > se){
    se = v;
  }
};
auto gx2 = [](int v,int& mx,int& se,int &td){
  if (v > mx){
    td = se,se = mx,mx =v;
  }
  else if (v > se){
    td = se,se = v;
  }
  else{
    td = max(td,v);
  }
};
int pa[N];
vector<int>all,all2;
void dfs2(int x,int fa,int ban,vector<int>&all){
  int mx = 0,se = 0;
  f[x] = 0;
  all.push_back(x);
  pa[x]= fa;
  for (auto &i : e[x]){
    if ((i ^ fa) && (i ^ ban)){
      dfs2(i,x,ban,all);
      gx(nf[i],mx,se);
      f[x] = max(f[x],f[i]);
    }
  }
  nf[x] = min(b[x],a[x] + mx + se);
  f[x] = max(f[x],nf[x]);
}
void dfs3(int x,int fa,int ban,int &ans){
  int mx = ng[x],se = 0,td = 0;
   int mxf = 0,mxs = 0;
  for (auto &i : e[x]){
    if(i == ban){
      continue;
    }
    if (i ^ fa){
      gx2(nf[i],mx,se,td);
      gx(f[i],mxf,mxs);
    }
  }
   ans = min({ans,max({g[x],f[x],min(mx + se + a[x],b[x])})});
  for (auto &i : e[x]){
    if (i == ban){
      continue;
    }
    if (i ^ fa){
      if (mx == nf[i]){
        ng[i] = min(b[x],a[x] + se + td);
      }
      else if (se == nf[i]){
        ng[i] = min(b[x],a[x] + mx + td);
      }
      else{
        ng[i] = min(b[x],a[x] + mx + se);
      }
      g[i] = max({g[x],ng[i]});
      if (mxf == f[i]){
        g[i] = max(g[i],mxs);
      }
      else{
        g[i] = max(g[i],mxf);
      }
      dfs3(i,x,ban,ans);
    }
  }
}
int get(int x,int fa){
  int ans = 1e9;
  all.clear(),all2.clear();
  dfs2(x,fa,fa,all);
  
  // for (auto &x : all){
  //   dfs2(x,0,fa,all2);
  //   ans = min(ans,f[x]);
  // }
  g[x] = ng[x] = 0;
  dfs3(x,fa,fa,ans);
  return ans;
}

vector<int> e2[N];
priority_queue<int> q[N];
void merge(auto& a,auto &b){
  (a.size() < b.size()) && (swap(a,b),1);
  while (!b.empty()){
    a.push(b.top());
    b.pop();
  }
}
void dfs5(int x,int fa){
  h[x] = get(x,fa);
  for (auto &i : e[x]){
    if (i ^ fa){
      dfs5(i,x);
      //merge(q[x],q[i]);
    }
  }
}
int cnt;
void dfs6(int x,int fa,int may){
  if (h[x] <= may){
    return;
  }
  cnt++;
  for (auto &i : e[x]){
    if (i ^ fa){
      dfs6(i,x,may);
      if (!q[i].empty()){
        int v = q[i].top();
        q[i].pop();
        q[i].push(v+ 1);
      }
      merge(q[x],q[i]);
    }
  }
  if(q[x].empty()){
    q[x].push(0);
  }
  //cerr << x << " "<< q[x].top() << "\n";
}
int ans[N][N* 2],may[N],n,m;
auto chk = [](int &x,int y){
  x = min(x,y);
};
void solve(){
  fin >> n >> m;
  for (int i =1 ;i <= n;i++){
    fin >> a[i] >> b[i];
    e[i].clear();
  }
  for (int i = 1,u,v;i < n;i++){
    fin >> u >> v;
    e[u].push_back(v);
    e[v].push_back(u);
  }
   for (int i = 0;i < n;i++){
    
    for (int j = 0;j < 2 * n - 1;j++){
      ans[i][j] = 1e9;
    }
    
  }
  for (int i = 1;i <= n;i++){
    dfs5(i,0);
    for (int j = 1;j <= n;j++){
      may[j] = h[j]; 
    }
    sort(may + 1,may + n + 1);
    for (int j = n;j >= 0;j--){
      for (int j = 1;j <= n;j++){
        while(!q[j].empty()){
          q[j].pop();
        }
      }
      cnt = 0;
      dfs6(i,0,may[j]);
      int qr = max(0ll,2 * (cnt - 1)),qw = 0;
      chk(ans[qw][qr],may[j]);
      //ferr << qr << "\n";
      for (int k = 1;(!q[i].empty()) && (k <= n);k++){
        qr -= q[i].top();
        qr = max(qr,0ll);
        q[i].pop();
       
        chk(ans[k][qr],may[j]);
        //ferr << k << ' ' << qr <<" " << i << "\n";
      }
    }
  }
  for (int i = 0;i < n;i++){
    if (i){
      for (int j = 0;j < 2 * n - 1;j++){
        ans[i][j] = min(ans[i - 1][j],ans[i][j]);
      }
    }
    for (int j = 1;j < 2 * n - 1;j++){
      ans[i][j] = min(ans[i][j - 1],ans[i][j]);
    }
  }
  for (int i = 1,w,r;i <= m;i++){
    fin >> w >> r;
    fout << ans[min(n -1,r + 1)][min(2 * n - 2,w)] << " ";
  }
  fout << "\n";
}
signed main(){
  int c,t;
  for (fin >> c >> t;t--;){
    solve();
  }
  cerr << clock() << "\n";
  return 0;
} 