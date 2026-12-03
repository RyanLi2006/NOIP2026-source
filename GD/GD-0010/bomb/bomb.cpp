#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+5;
const int ln=1e6+5;
int cid;
vector<int> G[N];
ll a[N],b[N];
int n,Q;
ll ans[ln];
ll f[N],F[N];
void ck(ll &x,ll &y,ll v) {
    if(v>x) y=x,x=v;
    else if(v>y) y=v;
}
void ck(ll &x,ll y) {if(y>x) x=y;}
void dfs1(int x,int y) {
    ll x1=0,x2=0;
    F[x]=0;
    for(int v:G[x]) if(v!=y) {
        dfs1(v,x);
        ck(x1,x2,f[v]);
        ck(F[x],F[v]);
    }
    f[x]=min(a[x]+x1+x2,b[x]);
    ck(F[x],f[x]);
}
ll p1[N],p2[N],pf[N];
ll res;
void dfs2(int x,int y,ll _f,ll _F) {
    ll x1=_f,x2=0,t=_F;
    for(int v:G[x]) if(v!=y) ck(x1,x2,f[v]),ck(t,F[v]);
    res=min(res,max(min(a[x]+x1+x2,b[x]),t));
    t=_F;
    x1=_f,x2=0;
    for(int v:G[x]) if(v!=y) {
        p1[v]=x1,p2[v]=x2,pf[v]=t;
        ck(x1,x2,f[v]);
        ck(t,F[v]);
    }
    x1=0,x2=0;
    t=_F;
    for(int i=(int)G[x].size()-1;i>=0;--i) {
        int v=G[x][i];
        if(v==y) continue;
        ll y1=x1,y2=x2;
        ck(y1,y2,p1[v]);
        ck(y1,y2,p2[v]);
        ll val=min(a[x]+y1+y2,b[x]);
        dfs2(v,x,val,max({pf[v],t,val}));
        ck(x1,x2,f[v]);
        ck(t,F[v]);
    }
}
int solve(int x,int y) {
    dfs1(x,y);
    res=2e9;
    dfs2(x,y,0,0);
    return res;
}
int dp[2005][2005];
int val;
bool bz[N];
int rt;
void dfs3(int x,int y) {
    if(y && dp[x][y]<=val) rt=x,bz[y]=1;
    for(int v:G[x]) if(v!=y) {
        if(dp[x][v]<=val) {bz[v]=1; continue;}
        else dfs3(v,x);
    }
}
int mx=0,P=0;
void dfs4(int x,int y,int d) {
    if(d>mx) mx=d,P=x;
    for(int v:G[x]) if(v!=y && !bz[v]) {
        dfs4(v,x,d+1);
    }
}
vector<int> H;
int h[N];
int cnt=0;
void dfs5(int x,int y) {
    ++cnt;
    h[x]=0;
    int son=0;
    for(int v:G[x]) {
        if(v!=y && !bz[v]) {
            dfs5(v,x);
            if(h[v]+1>h[x]) h[x]=h[v]+1,son=v;
        }
    }
    for(int v:G[x]) if(v!=y && !bz[v]) {
        if(v!=son) H.push_back(h[v]+1);
    }
}
int w,R;
bool check(int _val) {
    if(solve(1,0)<=_val) return 1; 
    val=_val;
    rt=1;
    for(int i=1;i<=n;++i) bz[i]=0;
    dfs3(1,0);
    mx=-1;
    dfs4(rt,0,0);
    int x=P;
    H.clear();
    cnt=0;
    dfs5(x,0);
    sort(H.begin(),H.end(),greater<>());
    int S=2*(cnt-1);
    S-=h[x];
    int r=R;
    for(int i=0;i<H.size() && r;++i) {
        S-=H[i];
        --r;
    }
    return S<=w;
}
void Main() {
    cin>>n>>Q;
    for(int i=1;i<=n;++i) G[i].clear();
    for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
    for(int i=1;i<n;++i) {
        int u,v; cin>>u>>v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    for(int i=1;i<=n;++i) {
        for(int v:G[i]) dp[i][v]=solve(v,i);
    }
    for(int i=1;i<=Q;++i) {
        cin>>w>>R;
        int l=0,r=1e9,ans=0;
        // l=r=902777777;
        while(l<=r) {
            int mid=(l+r)>>1;
            if(check(mid)) ans=mid,r=mid-1;
            else l=mid+1;
        }
        // cerr<<i<<'\n';
        cout<<ans<<' ';
    }
    cout<<'\n';
} 
int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0);
    int t;
    cin>>cid>>t;
    while(t--) Main();
}