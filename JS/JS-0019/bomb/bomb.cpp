#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_E_=(b);i<=i##_E_;++i)
#define drep(i, a, b) for (int i=(a),i##_E_=(b);i>=i##_E_;--i)
using namespace std;
using ll = long long;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}

int caseid;

int n,q,ban;
ll a[200010],b[200010],f[200010],nval,cur;
vector<ll>vec[200010];
vector<int>G[200010];

void solv(int u,int p){
  vector<ll>vc;
  for (auto v:G[u])if (v!=p&&v!=ban)vc.push_back(a[v]),solv(v,u);
  sort(vc.rbegin(),vc.rend());
  ll now=a[u];
  rep(i,0,min(1,(int)vc.size()-1))now+=vc[i];
  now=min(now,b[u]);
  cur=max(cur,now);
}
void dfs(int u,int p){
  cur=0,solv(u,0),nval=min(nval,cur);
  for (auto v:G[u])if (v^p)dfs(v,u);
}
void sol(int u,int p){
  ban=p,nval=1e18;
  dfs(u,p);
  vec[p].push_back(nval);
  // cout<<u<<' '<<p<<' '<<nval<<'\n';
}

int D,X;
bool use[200010],lf[200010];
int len[200010],hson[200010];
void getfar(int u,int p,int d){
  if (!use[u])return ;
  if (D<d)D=d,X=u;
  for (auto v:G[u])if (v^p)getfar(v,u,d+1);
  // cout<<"?? "<<u<<' '<<d<<' '<<D<<' '<<X<<'\n';
}
void dfsi(int u,int p){
  len[u]=1;
  for (auto v:G[u])if (v!=p&&use[v]){
    dfsi(v,u);
    len[u]=max(len[u],len[v]+1);
    if (len[v]>len[hson[u]])hson[u]=v;
  }
  if (len[u]==1)lf[u]=1;
}
void dfsi2(int u,int p,int x){
  len[u]=x+1;
  // cout<<"?? "<<u<<' '<<len[u]<<'\n';
  for (auto v:G[u])if (v!=p&&use[v]){
    if (v!=hson[u])dfsi2(v,u,0);
    else dfsi2(v,u,x+1);
  }
}

bool chk(ll piv,int w,int r){
  rep(i,0,n+1)use[i]=lf[i]=0,len[i]=hson[i]=0;
  bool flg=0;
  rep(i,1,n)if (a[i]>piv)use[i]=1,flg=1;
  rep(i,1,n)if (vec[i][1]>piv)use[i]=1,flg=1;
  if (!flg){
    int pos=0;
    rep(i,1,n)if (!pos||vec[i][0]<vec[pos][0])pos=i;
    use[pos]=1;
  }
  // rep(i,1,n)cout<<use[i]<<" \n"[i==n];
  int rt=0;
  rep(i,1,n)if (use[i])rt=i;
  D=-1,X=0,getfar(rt,0,0),rt=X;
  dfsi(rt,0),dfsi2(rt,0,0);
  vector<int>now;
  rep(i,1,n)if (use[i]&&lf[i])now.push_back(len[i]);
  sort(now.begin(),now.end());
  while ((int)now.size()>1&&r)now.pop_back(),--r;
  if ((int)now.size()>1)return 0;
  int sum=0;
  rep(i,0,now.size()-1)sum+=now[i];
  return sum<=w;
}

void solve(){
  cin>>n>>q;
  rep(i,1,n)cin>>a[i]>>b[i],G[i]={},vec[i]={};
  rep(i,1,n-1){
    int u,v;
    cin>>u>>v;
    G[u].push_back(v);
    G[v].push_back(u);
  }
  rep(i,1,n)for (auto j:G[i])sol(i,j);
  rep(i,1,n)sort(vec[i].rbegin(),vec[i].rend());
  while (q--){
    int w,r;
    cin>>w>>r,++w;
    // cout<<chk(0,w,r)<<'\n';
    // continue;
    ll lo=0,hi=2e9,mi,ans=-1;
    while (lo<=hi){
      mi=(lo+hi)>>1;
      if (chk(mi,w,r)){
        ans=mi;
        hi=mi-1;
      }else
        lo=mi+1;
    }
    cout<<ans<<' ';
  }
  cout<<'\n';
}

int main(){
  ofile("bomb");
  ios_base::sync_with_stdio(0),cin.tie(0);
  int tt;
  cin>>caseid>>tt;
  while (tt--)solve();
  return 0;
}