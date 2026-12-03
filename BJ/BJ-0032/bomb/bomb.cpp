#include<bits/stdc++.h>
using namespace std;
#define pb push_back
typedef long long ll;
typedef pair<int,int> pii;
typedef pair<int,ll> pil;
typedef pair<ll,int> pli;
typedef pair<ll,ll> pll;
template<typename T>
void chkmin(T &x,const T &y){x=min(x,y);}
template<typename T>
void chkmax(T &x,const T &y){x=max(x,y);}
const int inf=0x3f3f3f3f;
const ll infll=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
void add(int &x,int y){
    x+=y;
    if(x>=MOD) x-=MOD;
}
int add2(int x,int y){
    add(x,y);
    return x;
}
int qpow(int a,ll b){
    int mul=1;
    for(;b;b>>=1,a=(ll)a*a%MOD) if(b&1) mul=(ll)mul*a%MOD;
    return mul;
}
const int N=15;
int n,q;
ll a[N],b[N],f[1<<12][N][N*2][N];
vector<int> G[N];
ll w[N][N],c[N],ans,sub[N];
void dfs(int u,int f){
    ll mx=0,smx=0;
    sub[u]=0;
    for(auto v:G[u]){
        if(v==f) continue;
        dfs(v,u);
        chkmax(sub[u],sub[v]);
        if(c[v]>mx) smx=mx,mx=c[v];
        else if(c[v]>smx) smx=c[v];
    }
    c[u]=min(a[u]+mx+smx,b[u]);
    chkmax(sub[u],c[u]);
}
void dfs2(int u,int f,ll cf,ll mxc){
    ll smxc=0;
    ll mx=cf,smx=0,tmx=0;
    for(auto v:G[u]){
        if(v==f) continue;
        if(sub[v]>mxc) smxc=mxc,mxc=sub[v];
        else if(sub[v]>smxc) smxc=sub[v];
        if(c[v]>mx) tmx=smx,smx=mx,mx=c[v];
        else if(c[v]>smx) tmx=smx,smx=c[v];
        else if(c[v]>tmx) tmx=c[v];
    }
    // printf("%d %d\n",u,max(mxc,min(a[u]+mx+smx,b[u])));
    chkmin(ans,max(mxc,min(a[u]+mx+smx,b[u])));
    for(auto v:G[u]){
        if(v==f) continue;
        ll mxcv=mxc,cfv=min(a[u]+mx+smx,b[u]);
        if(sub[v]==mxc) mxcv=smxc;
        if(c[v]==mx) cfv=min(a[u]+smx+tmx,b[u]);
        else if(c[v]==smx) cfv=min(a[u]+mx+tmx,b[u]);
        dfs2(v,u,cfv,max(mxcv,cfv));
    }
}
int dis[N][N];
void dfs3(int u,int f,int d,int r){
    dis[r][u]=d;
    for(auto v:G[u]){
        if(v==f) continue;
        dfs3(v,u,d+1,r);
    }
}
void __INIT__(){}
void __SOLVE__(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
    for(int i=1;i<n;i++){
        int u,v;
        scanf("%d%d",&u,&v);
        G[u].pb(v),G[v].pb(u);
    }
    for(int u=1;u<=n;u++){
        dfs3(u,u,0,u);
        for(auto v:G[u]){
            // printf("calc %d %d\n",v,u);
            dfs(u,v);
            // for(int i=1;i<=n;i++) printf("%d ",c[i]);
            // printf("\n");
            ans=infll;
            dfs2(u,v,0,0);
            w[v][u]=ans;
        }
    }
    // for(int u=1;u<=n;u++){
    //     for(auto v:G[u]) printf("w[%d][%d]=%lld\n",u,v,w[u][v]);
    // }
    memset(f,0x3f,sizeof(f));
    for(int i=1;i<=n;i++) f[1<<i-1][i][0][0]=0;
    for(int s=1;s<(1<<n);s++){
        for(int u=1;u<=n;u++){
            if(!((s>>u-1)&1)) continue;
            for(int w=0;w<=n*2;w++){
                for(int r=0;r<=n;r++){
                    for(int v=1;v<=n;v++){
                        if((s>>v-1)&1) continue;
                        if(w+dis[u][v]<=n*2) chkmin(f[s|(1<<v-1)][v][w+dis[u][v]][r],f[s][u][w][r]);
                        chkmin(f[s|(1<<v-1)][v][w+1][r+1],f[s][u][w][r]);
                    }
                }
            }
        }
    }
    for(int s=1;s<(1<<n);s++){
        ll tmp=0;
        for(int u=1;u<=n;u++){
            if(!((s>>u-1)&1)) continue;
            for(auto v:G[u]) if(!((s>>v-1)&1)) chkmax(tmp,w[u][v]);
        }
        for(int u=1;u<=n;u++){
            if(!((s>>u-1)&1)) continue;
            for(int w=0;w<=n*2;w++){
                for(int r=0;r<=n;r++){
                    f[s][u][w][r]+=tmp;
                    // if(!w&&!r&&f[s][u][w][r]<infll) printf("f[%d][%d][%d][%d]=%lld\n",s,u,w,r,f[s][u][w][r]);
                }
            }
        }
    }
    while(q--){
        int w,r;
        scanf("%d%d",&w,&r);
        chkmin(w,n*2),chkmin(r,n);
        ll ans=infll;
        for(int s=1;s<(1<<n);s++) for(int i=1;i<=n;i++) if((s>>i-1)&1) for(int a=0;a<=w;a++) for(int b=0;b<=r;b++) chkmin(ans,f[s][i][a][b]);
        printf("%lld ",ans);
    }
    printf("\n");
}
int main(){
    #ifndef JZQ
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    #endif
    int T=1;
    scanf("%*d%d",&T);
    __INIT__();
    while(T--) __SOLVE__();
    return 0;
}