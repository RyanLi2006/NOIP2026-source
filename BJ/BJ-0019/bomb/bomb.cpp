#include <bits/stdc++.h>
#define int long long
#define rep(i,a,b,c)    for(int i=(a);i<=(b);i+=(c))
#define per(i,a,b,c)    for(int i=(a);i>=(b);i-=(c))
#define pb push_back
#define vint vector<int>

using namespace std;

const int inf=(sizeof(int)==4?0x3f3f3f3f:0x3f3f3f3f3f3f3f3f);
const int maxn=2.02e5;
const int mod=1e9+7;

template<typename T>void chkmin(T&a,const T&b){    a=(a<b?a:b);}
template<typename T>void chkmax(T&a,const T&b){    a=(a>b?a:b);}

int a[maxn],b[maxn],dfn[maxn],dt,d[maxn],ht[maxn],hs[maxn],idf[maxn],ff[maxn][20];
vint adj[maxn];
vector<pair<int,int>> gr[maxn];

void dfs(int u,int fa){
    dfn[u]=++dt;d[u]=d[fa]+1;idf[dt]=u;
    ff[u][0]=fa;
    rep(i,1,19,1)   ff[u][i]=ff[ff[u][i-1]][i-1];
    for(auto v:adj[u])  if(v!=fa){
        dfs(v,u);
        if(ht[v]>ht[hs[u]]){
            ht[u]=ht[v]+1;hs[u]=v;
        }
    }
}
int lca(int u,int v){
    if(d[u]>d[v])   swap(u,v);
    while(d[u]!=d[v])   v=ff[v][__lg(d[v]-d[u])];
    if(u==v)    return u;
    per(j,19,0,1)   if(ff[u][j]!=ff[v][j])  u=ff[u][j],v=ff[v][j];
    return ff[u][0];
}

int li;
bool key[maxn],ha[maxn];
bool qnq[maxn];
bool dp(int u,int fa){
    int cc=0;
    for(auto v:adj[u])  if(v!=fa)   qnq[v]=dp(v,u),cc+=ha[v],ha[u]|=ha[v];
    if(b[u]<=li || a[u]+a[adj[u][0]]+(adj[u].size()==1?0:a[adj[u][1]])<=li){
        return 0;
    }
    if(a[u]>li){
        key[u]=ha[u]=1;return 0;
    }
    if(adj[u].size()==1)    return 1;
    if(a[u]+(adj[u].size()<=3?0:a[adj[u][3]])+(adj[u].size()==2?0:a[adj[u][2]])>li || cc>=2){
        key[u]=ha[u]=1;
        return 0;
    }
    if(!qnq[adj[u][0]] && adj[u][0]!=fa) return 0;
    vint oo;oo.pb(adj[u][0]);
    if(a[u]+a[adj[u][0]]+(adj[u].size()==2?0:a[adj[u][2]])<=li) oo.pb(adj[u][1]);
    for(auto v:oo)  if(v!=fa){
        if(!qnq[v]) return 0;
    }
    for(auto v:oo)  if(ha[v]){
        key[v]=1;return 0;
    }
    for(auto v:oo)  if(v==fa)   return 1;
    ha[u]=key[u]=1;return 0;
}
int hi[maxn],ans=0,is[maxn],dd[maxn],hss[maxn];
void dp2(int u,int fa){
    hss[u]=0;
    for(auto [v,w]:gr[u])   if(v!=fa){
        dp2(v,u);hi[v]+=w;
        if(hi[v]>hi[hss[u]])    hi[u]=hi[v],is[hss[u]]=1,hss[u]=v;
        else                    is[v]=1;
    }
}

void solve(){
    int n,q;cin>>n>>q;
    rep(i,1,n,1)    adj[i].clear(),hs[i]=0;
    rep(i,1,n,1)    cin>>a[i]>>b[i],chkmin(a[i],b[i]);
    rep(i,2,n,1){
        int u,v;cin>>u>>v;
        adj[u].pb(v);adj[v].pb(u);
    }
    rep(i,1,n,1)    sort(adj[i].begin(),adj[i].end(),[&](int u,int v){  return a[u]>a[v];});
    int rt=1;
    rep(i,1,n,1)    if(adj[i].size()!=1)    rt=i;
    dfs(rt,0);
    auto chk=[&](int x,int w,int r){
        li=x;
        rep(i,1,n,1)    ha[i]=key[i]=qnq[i]=0,gr[i].clear(),is[i]=hi[i]=0;
        dp(rt,0);
        // cerr<<"ToT"<<x<<" "<<w<<" "<<r<<endl;
        vint vec;
        rep(i,1,n,1)    if(key[i])  vec.pb(i);
        if(vec.size()==0)   return true;
        sort(vec.begin(),vec.end(),[&](int u,int v){    return dfn[u]<dfn[v];});
        int o=vec.size()-1;
        // cerr<<o<<" "<<lca(10,8)<<endl;
        rep(i,0,o-1,1) vec.pb(lca(vec[i],vec[i+1]));
        sort(vec.begin(),vec.end(),[&](int u,int v){    return dfn[u]<dfn[v];});
        vec.erase(unique(vec.begin(),vec.end()),vec.end());
        int su=0;
        // cerr<<"QWQ"<<endl;
        rep(i,0,(int)vec.size()-2,1){
            int u=vec[i],v=vec[i+1];
            gr[lca(u,v)].pb({v,d[v]-d[lca(u,v)]});
            gr[v].pb({lca(u,v),d[v]-d[lca(u,v)]});
            su+=2*(d[v]-d[lca(u,v)]);
            // cerr<<"!!"<<v<<" "<<lca(u,v)<<endl;
            // cerr<<"qnq"<<u<<" ";
        }   
        // cerr<<endl;
        int rr=1;
        for(auto x:vec) if(gr[x].size()==1)    rr=x;
        // cerr<<rr<<endl;
        dp2(rr,0);
        is[rr]=1;
        vint tmp;
        // cerr<<tmp/so
        rep(i,0,vec.size()-1,1) if(is[vec[i]])  tmp.pb(hi[vec[i]]);
        sort(tmp.begin(),tmp.end(),greater<int>());
        // cerr<<su<<" "<<tmp.size()<<" "<<tmp[2]<<endl;
        rep(i,0,min((int)tmp.size()-1,r),1) su-=tmp[i];
        // cerr<<"!!!"<<su<<endl;
        return (su<=w);
    };
    while(q--){
        int w,rr;cin>>w>>rr;
        if(n==1){
            cout<<" ";continue ;
        }
        if(n==2){
            cout<<(w>=1?0:min(a[1],a[2]))<<" ";continue ;
        }
        int l=0,r=1e9,ans=0;
        // chk(0,w,rr);
        while(l<=r){
            int mid=(l+r)>>1;
            if(chk(mid,w,rr))    ans=mid,r=mid-1;
            else            l=mid+1;
        }
        cout<<ans<<" ";
    }
    cout<<'\n';
}

signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--)  solve();
    return 0;
}