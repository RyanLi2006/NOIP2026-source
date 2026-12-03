#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
    ll n=0; int f=1;
    char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1; c=getchar();}
    while(c>='0'&&c<='9') n=n*10+c-'0',c=getchar();
    return n*f;
}
const int N=5005;
int n,q;
ll a[N],b[N];
vector<int> g[N];
bool lt[1<<12];
int gS;
ll f[1<<12],R;
void dfs(int u,int fa){
    ll mx=0,mx2=0;
    for(auto v:g[u]){
        if(v==fa || !(gS>>v&1)) continue;
        dfs(v,u);
        if(a[v]>=mx) mx2=mx,mx=a[v];
        else mx2=max(mx2,a[v]);
    }
    R=max(R,min(b[u],a[u]+mx+mx2));
}
ll dp[1<<12][12][12][12];
ll calc(int s,int u,int r1,int r2){
    s&=~(1<<u);
    ll &val=dp[s][u][r1][r2];
    if(val<=int(1e9)) return val;
    if(!r1) return val=f[s];
    for(auto v:g[u]){
        val=min(val, calc(s&~(1<<v), v,r1-1,r2));
    }
    if(r2){
        for(int i=0;i<n;i++){
            if(!(s>>i&1)) val=min(val, calc(s, i,r1,r2-1));
        }
    }
    return val;
}
void solve(){
    n=read(),q=read();
    for(int i=0;i<=n;i++) g[i].clear();
    for(int i=0;i<n;i++) a[i]=read(),b[i]=read();
    for(int i=1;i<n;i++){
        int u=read(),v=read();
        u--,v--;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for(int s=1;s<1<<n;s++){
        int ec=0;
        for(int i=0;i<n;i++){
            if(!(s>>i&1)) continue;
            for(auto j:g[i]) if(s>>j&1) ec++;
        }
        if(ec/2!=(int)__builtin_popcount(s)-1){
            lt[s]=0,f[s]=2e9;
            for(int t=(s-1)&s;t;t=(t-1)&s){
                if(!lt[t]) continue;
                bool ok=true;
                for(int x=0;x<n;x++) for(auto y:g[x]) if((t>>x&1) && ((s^t)>>y&1)) ok=false;
                if(!ok) continue;
                f[s]=max(f[t],f[s^t]);
                break;
            }
            continue;
        }
        lt[s]=1;
        gS=s;
        f[s]=2e9;
        for(int i=0;i<n;i++){
            if(!(s>>i&1)) continue;
            R=0;
            dfs(i,-1);
            f[s]=min(f[s],R);
            // cerr<<s<<": "<<R<<"!!\n";
        }
    }
    // for(int s=0;s<1<<n;s++){
    //     printf("f(%d) = %lld\n",s,f[s]);
    // }
    memset(dp,0x3f,sizeof(dp));
    while(q--){
        int r1=read(),r2=read();
        r1=min(r1,n-1);
        r2=min(r2,n-1);
        ll ans=2e9;
        for(int i=0;i<n;i++) ans=min(ans,calc((1<<n)-1, i,r1,r2));
        printf("%lld ",ans);
    }
    puts("");
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int cid=read(),T=read();
    while(T--) solve();

    return 0;
}