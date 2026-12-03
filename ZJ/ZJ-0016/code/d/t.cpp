#include<bits/stdc++.h>
#define rep(i, j, k) for(int i=(j); i<=(k); i++)
#define per(i, j, k) for(int i=(j); i>=(k); i--)
#define file(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define debug(a...) _debug(#a, a)
using namespace std;
template<class T> ostream&operator<<(ostream&c,vector<T>v){c<<'['; for(auto x:v) c<<x<<", "; return c<<']';}
template<class T> void _debug(const char *s, T x){cout<<s<<'='<<x<<endl;}
template<class T, class... Nxt> void _debug(const char *s, T x, Nxt... nxt){
    int d=0;
    while(d||*s!=',') d+=*s=='(', d-=*s==')', cout<<*s++;
    cout<<"="<<x<<',';
    _debug(s+1, nxt...);
}
template<class T> void cmax(T&a, T b){if(a<b) a=b;}
using ll=long long;
const int N=1e6+5, inf=2e9;
int C, T, n, q, a[N], b[N], lim[N][2], mk;
int fa[N], val[N], mx[N];
vector<int> G[N], H[N];

ll get(vector<int> &d, int x){
    int c=0; ll s=0;
    bool f=0;
    rep(i, 0, (int)d.size()-1){
        if(!f && d[i]==x){f=1; continue;}
        s+=d[i], c++;
        if(c==2) break;
    }
    return s;
}

int getval(int u, vector<int> &d, int x){
    return min<ll>(b[u], a[u]+get(d, x));
}

void dfs0(int u){
    for(auto v:G[u]){
        G[v].erase(find(G[v].begin(), G[v].end(), u));
        fa[v]=u;
        dfs0(v);
    }
}

void dfs1(int u){
    vector<int> d;
    mx[u]=0;
    for(auto v:G[u]) if(v!=mk){
        dfs1(v);
        cmax(mx[u], mx[v]);
        d.emplace_back(val[v]);
    }
    sort(d.begin(), d.end(), greater<int>());
    // val[u]=min<ll>(b[u], a[u]+get(d, 0));
    val[u]=getval(u, d, 0);
    cmax(mx[u], val[u]);
    // debug(u, val[u], d, mx[u]);
}

void dfs2(int u, int pv, int pmx, int &ans){
    vector<int> d{pv};
    for(auto v:G[u]) if(v!=mk) d.emplace_back(val[v]);
    sort(d.begin(), d.end(), greater<int>());
    ans=min(ans, max({mx[u], pmx, getval(u, d, 0)}));
    int fir=0, sec=0;
    for(auto v:G[u]) if(v!=mk){
        if(mx[v]>fir) sec=fir, fir=mx[v];
        else cmax(sec, mx[v]);
    }
    for(auto v:G[u]) if(v!=mk){
        int t=getval(u, d, val[v]);
        dfs2(v, t, max({pmx, t, fir==mx[v]?sec:fir}), ans);
    }
}

bool ok[N], ban[N];
int dep[N], mxd[N], son[N], rt, sz[N];
vector<int> vec;

void dfs4(int u, int p){
    dep[u]=dep[p]+1;
    if(dep[u]>dep[rt] || rt==0) rt=u;
    for(auto v:H[u]) if(!ban[v] && v!=p) {
        dfs4(v, u);
    }
}

void dfs5(int u, int p){
    mxd[u]=0, son[u]=0;
    dep[u]=dep[p]+1;
    sz[u]=1;
    for(auto v:H[u]) if(!ban[v] && v!=p){
        dfs5(v, u);
        sz[u]+=sz[v];
        if(mxd[u]<mxd[v]+1){
            mxd[u]=mxd[v]+1;
            son[u]=v;
        }
    }
}

void dfs6(int u, int p, int tp){
    if(!son[u]) vec.emplace_back(dep[u]-dep[tp]+1);
    else dfs6(son[u], u, tp);
    for(auto v:H[u]) if(!ban[v] && v!=p && v!=son[u]) dfs6(v, u, v);
}

bool check(int x, int w, int c){
    // debug(x, lim[1][1]);
    if(lim[1][1]<=x) return 1;
    // debug(x, w, c);
    rep(i, 1, n) ok[i]=lim[i][0]<=x, ban[i]=lim[i][1]<=x;
    rep(u, 1, n) if(ok[u]){
        bool flag=0;
        for(auto v:G[u]) flag|=ok[v];
        if(flag) continue;
        // debug(u);
        ban[u]=0, ban[fa[u]]=1;
        rt=0, dfs4(u, 0);
        dfs5(rt, 0);
        vec.clear();
        dfs6(rt, 0, rt);
        // debug(sz[rt]);
        if(sz[rt]-1>w) continue;
        int sum=2*(sz[rt]-1)+1;
        // debug(sum);
        sort(vec.begin(), vec.end(), greater<int>());
        // debug(vec);
        rep(i, 1, min<int>(vec.size(), c+1)){
            sum-=vec[i-1];
        }
        if(sum<=w) return 1;
    }
    // debug("no sol");
    return 0;
}

void run(){
    rep(i, 1, n){
        G[i].clear();
        H[i].clear();
    }
    cin>>n>>q;
    rep(i, 1, n) cin>>a[i]>>b[i];
    rep(i, 2, n){
        int u, v;
        cin>>u>>v;
        G[u].emplace_back(v);
        G[v].emplace_back(u);
    }
    rep(i, 1, n) H[i]=G[i];
    dfs0(1);
    mk=0, lim[1][1]=inf, dfs1(1), dfs2(1, 0, 0, lim[1][1]), lim[1][0]=0;
    for(mk=2; mk<=n; mk++){
        lim[mk][0]=lim[mk][1]=inf;
        dfs1(mk), dfs2(mk, 0, 0, lim[mk][1]); // lim[u][1] del u
        dfs1(1), dfs2(1, 0, 0, lim[mk][0]); // lim[u][0] del fa[u]
        // debug(mk, lim[mk][0], lim[mk][1]);
    }
    while(q--){
        int w, c;
        cin>>w>>c;
        // debug(w, c, lim[1][1]);
        // check(0, w, c);
        // exit(0);
        int l=0, r=2e9;
        while(l<r){
            int mid=0ll+l+r>>1;
            if(check(mid, w, c)) r=mid;
            else l=mid+1;
        }
        cout<<l<<' ';
    }
    cout<<'\n';
}

signed main(){
    file("bomb");
    cin.tie(0)->sync_with_stdio(0);
    cin>>C>>T;
    while(T--) run();
    cerr<<1.0*clock()/CLOCKS_PER_SEC<<endl;
}