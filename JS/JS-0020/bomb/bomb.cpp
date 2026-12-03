#include<bits/stdc++.h>
#define cmax(a,b) a=max(a,b)
#define cmin(a,b) a=min(a,b)
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memset(a,x,sizoef(a))
#define pb push_back

using namespace std;

const int N(2e5+5);

int tc,n,q,v1[N],v2[N],fa[N],h[N],ans,A[N],B[N],c1,c2,lim,rt;
bool vis[N],typ[N];
vector <int> G[N];

struct node{
    int x,y,z;
    void ins(int v){
        if(v>x) z=y,y=x,x=v;
        else if(v>y) z=y,y=v;
        else if(v>z) z=v;
    }
    int calc(int v){
        if(x==v) return y+z;
        if(y==v) return x+z;
        return x+y;
    }
}dp[N];

struct Node{
    int x,y;
    void ins(int v){
        if(v>x) y=x,x=v;
        else if(v>y) y=v;
    }
    int calc(int v){
        if(x==v) return y;
        return x;
    }
}g[N];

void dfs1(int u,int f){
    fa[u]=f;
    for(int v:G[u]){
        if(v==f) continue;
        dfs1(v,u);
    }
}

void dfs2(int u,int f){
    dp[u]={0,0,0};g[u]={0,0};
    for(int v:G[u]){
        if(v==f) continue;
        dfs2(v,u);
        dp[u].ins(h[v]);
        g[u].ins(max(h[v],g[v].x));
    }
    h[u]=min(A[u]+dp[u].calc(0),B[u]);
    // cout<<u<<' '<<h[u]<<' '<<dp[u].calc(0)<<' '<<g[u].x<<'\n';
}

void dfs3(int u,int f){
    // cout<<u<<' '<<h[u]<<' '<<g[u].x<<' '<<max(h[u],g[u].x)<<' '<<ans<<'\n';
    cmin(ans,max(h[u],g[u].x));
    for(int v:G[u]){
        if(v==f) continue;
        h[u]=min(A[u]+dp[u].calc(h[v]),B[u]);
        dp[v].ins(h[u]);
        h[v]=min(A[v]+dp[v].calc(0),B[v]);
        g[v].ins(max(h[u],g[u].calc(g[v].x)));
        dfs3(v,u);
    }
}

void dfs4(int u,int f){
    int cnt=0;vis[u]=typ[u]=0;
    for(int v:G[u]){
        if(v==f) continue;
        dfs4(v,u);
        if(vis[v]){
            cnt++;
            vis[u]|=(v1[v]>lim);
        } 
        typ[u]|=typ[v];
    }
    if(cnt>1) vis[u]=1;
    else if(!typ[u]) vis[u]=(v2[u]>lim);
    if(vis[u]) rt=u;
    typ[u]|=vis[u];
}

int cnt[N],mx[N];

void dfs5(int u,int f){
    mx[u]=0;
    for(int v:G[u]){
        if(v==f||!vis[v]) continue;
        dfs5(v,u);
        cnt[mx[v]+1]++;
        cmax(mx[u],mx[v]+1);
    }
    if(f) cnt[mx[u]]--;
}

int dis[N];

void dfs6(int u,int f){
    dis[u]=dis[f]+1;
    if(dis[u]>dis[rt]) rt=u;
    for(int v:G[u]){
        if(v==f||!vis[v]) continue;
        dfs6(v,u);
    }
}

bool check(int Lim){
    lim=Lim;
    rt=0;
    dfs4(1,0);
    // if(Lim==930555555){
    //     cout<<Lim<<'\n';
    // for(int i=1;i<=n;i++){
    //     if(vis[i]) cout<<i<<' ';
    // }
    // cout<<"\n\n";
    // }
    if(!rt) return 1;
    for(int i=1;i<=n;i++) cnt[i]=dis[i]=0;
    // if(lim<5) cout<<"???"<<rt<<' ';
    dfs6(rt,0);
    // if(lim<5) cout<<rt<<'\n';
    dfs5(rt,0);
    int sum=0;
    for(int i=1;i<=n;i++) sum+=2*i*cnt[i];
    int tmp=c2+1;
    for(int i=n;i;i--){
        while(tmp&&cnt[i]){
            sum-=i;
            tmp--;
            cnt[i]--;
        }
    }
    // if(Lim<2){
        // cout<<"???"<<sum<<"\n\n\n\n";
    // }
    return sum<=c1;
}

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) G[i].clear();
    for(int i=1;i<=n;i++) cin>>A[i]>>B[i];
    for(int i=1;i<n;i++){
        int u,v;cin>>u>>v;
        G[u].pb(v);
        G[v].pb(u);
    }
    dfs1(1,0);
    for(int i=1;i<=n;i++){
        if(i!=1){
            ans=inf;
            dfs2(fa[i],i);dfs3(fa[i],i);
            v1[i]=ans;            
        }
        ans=inf;
        dfs2(i,fa[i]);dfs3(i,fa[i]);
        v2[i]=ans;
        // return ;
        // cout<<i<<' '<<v1[i]<<' '<<v2[i]<<'\n';
    }
    // cout<<v2[1]<<'\n';
    while(q--){
        cin>>c1>>c2;
        int l=0,r=1e9,res=0;
        while(l<=r){
            int mid=l+r>>1;
            if(check(mid)) r=mid-1,res=mid;
            else l=mid+1;
        }
        cout<<res<<' ';
    }
    cout<<'\n';
}

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int t;cin>>tc>>t;
    while(t--) solve();

    return 0;
}