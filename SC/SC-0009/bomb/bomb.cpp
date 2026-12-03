#include<bits/stdc++.h>
using namespace std;
#define db(x...) fprintf(stderr,x)
using ll=unsigned long long;
const int N=2e5+5;
int n,q;
ll a[N],b[N];
vector<int> e[N];
namespace BF{
    const int M=15,S=(1<<12)+5;
    ll x[M];
    int eg[N];
    ll dfs(int u,int fa,int s){
        ll mx=0,cmx=0,mxv=0;
        for(auto v:e[u]) if((v^fa)&&(s>>v&1)){
            mxv=max(mxv,dfs(v,u,s));
            x[v]>mx?cmx=mx,mx=x[v]:cmx=max(cmx,x[v]);
        }
        x[u]=min(a[u]+mx+cmx,b[u]);
        // db("%d:%lld\n",u,x[u]);
        return max(mxv,x[u]);
    }
    ll cc(int s){
        // db("cc %d~~~~\n",s);
        ll ans=1e18;
        for(int i=0;i<n;++i) if(s>>i&1){
            // db("rt %d\n",i);
            ans=min(ans,dfs(i,-1,s));
        }
        // db("%lld\n",ans);
        return ans;
    }
    bitset<S> f[M][M<<1][M<<1];
    bitset<S> can;
    bitset<M> vis;
    int stk[M],top;
    void dfs(int u){
        vis[u]=1,stk[++top]=u;
        for(auto v:e[u]) if(!vis[v]) dfs(v);
    }
    ll calc(int x,int y){
        // db("calc %d %d\n",x,y);
        for(int u=0;u<n;++u) for(int i=0;i<=x;++i) for(int j=0;j<=y;++j) for(int c=0;c<(1<<n);++c) f[u][i][j][c]=0;
        for(int i=0;i<(1<<n);++i) can[i]=0;
        for(int i=0;i<n;++i) f[i][x][y][1<<i]=1;
        for(int i=x;i>=0;--i) for(int j=y;j>=0;--j) for(int u=0;u<=n;++u)
            for(int s=0;s<(1<<n);++s) if(f[u][i][j][s]){
                if(i){
                    for(auto v:e[u]) f[v][i-1][j][s|(1<<v)]=1;
                }
                if(j){
                    for(int v=0;v<n;++v) if(s>>v&1) f[v][i][j-1][s|(1<<v)]=1;
                }
                can[s]=1;
            }
        ll ans=1e18;
        for(int s=0;s<(1<<n);++s) if(can[s]){
            // db("can %d\n",s);
            vis.reset();
            ll sum=0;
            for(int i=0;i<n;++i) if(s>>i&1) vis[i]=1;
            for(int i=0;i<n;++i) if(!vis[i]){
                top=0,dfs(i);
                int t=0;
                for(int j=1;j<=top;++j) t|=1<<stk[j];
                sum=max(cc(t),sum);
            }
            // db("-----%lld----\n",sum);
            ans=min(ans,sum);
        }
        return ans;
    }
    void slv(){
        while(q--){
            int x,y;
            cin>>x>>y;
            x=min(x,n<<1),y=min(y,n<<1);
            printf("%lld ",calc(x,y));
        }
        printf("\n");
    }
}
void slv(){
    cin>>n>>q;
    for(int i=0;i<n;++i) cin>>a[i]>>b[i];
    for(int i=0;i<n;++i) e[i].clear();
    for(int i=1;i<n;++i){
        int u,v;
        cin>>u>>v;
        --u,--v;
        e[u].push_back(v),e[v].push_back(u);
    }
    BF::slv();
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--) slv();
    fclose(stdin);
    fclose(stdout);
    return 0;
}