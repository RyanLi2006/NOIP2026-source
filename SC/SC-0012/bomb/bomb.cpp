#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=12+10;
const ll maxv=(1<<12)+10;
const ll inf=1e16;
ll tid,T,n,q,U,a[maxn],b[maxn],c[maxn],d[maxn],f[maxv][maxn][maxn][maxn],g[maxv][maxn][maxn],h[maxv];
vector<ll> e[maxn];
ll dfs(ll S){
    if(!S) return 0ll;
    ll ans=inf;
    for(ll i=1;i<=n;i++){
        if(!(S&(1<<(i-1)))) continue;
        ll mx1=0,mx2=0,cnt=0;
        for(ll j=0;j<(ll)e[i].size();j++){
            ll k=e[i][j];
            if(S&(1<<(k-1))) cnt++;
            else if(c[k]>=mx1) mx2=mx1,mx1=c[k];
            else if(c[k]>=mx2) mx2=c[k];
            if(cnt>=2) break;
        }
        if(cnt>=2) continue;
        ll now=c[i];
        c[i]=min(a[i]+mx1+mx2,b[i]);
        ans=min(ans,max(c[i],dfs(S-(1<<(i-1)))));
        c[i]=now;
    }
    return ans;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll u,v;
    cin>>tid>>T;
    while(T--){
        scanf("%lld%lld",&n,&q); U=(1<<n)-1;
        for(ll i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
        for(ll i=1;i<n;i++){
            scanf("%lld%lld",&u,&v);
            e[u].push_back(v);
            e[v].push_back(u);
        }
        for(ll S=0;S<=U;S++) for(ll i=0;i<=n;i++) for(ll j=0;j<=n;j++) for(ll k=1;k<=n;k++) f[S][i][j][k]=0;
        for(ll i=1;i<=n;i++) f[(1<<(i-1))][0][0][i]=1;
        for(ll S=0;S<=U;S++){
            for(ll i=0;i<=n;i++){
                for(ll j=0;j<=n;j++){
                    g[S][i][j]=0;
                    for(ll k=1;k<=n;k++){
                        g[S][i][j]|=f[S][i][j][k];
                        if(!f[S][i][j][k]) continue;
                        for(ll p=1;p<=n;p++) if(S&(1<<(p-1))) f[S|(1<<(p-1))][i][j+1][p]=1;
                        for(ll p=0;p<(ll)e[k].size();p++){
                            ll pt=e[k][p];
                            f[S|(1<<(pt-1))][i+1][j][pt]=1;
                        }
                    }
                }
            }
        }
        for(ll o=1;o<=q;o++){
            scanf("%lld%lld",&u,&v);
            u=min(u,n); v=min(v,n);
            ll ans=inf;
            for(ll S=U;S>=0;S--){
                bool ok=true; h[S]=false;
                for(ll T=U-S;T;T=(U-S)&(T-1)){
                    if(h[U-T]){
                        ok=false;
                        break;
                    }
                }
                if(!ok) continue;
                for(ll i=0;i<=u;i++) for(ll j=0;j<=v;j++) h[S]|=g[S][i][j];
                if(!h[S]) continue;
                for(ll i=1;i<=n;i++) c[i]=(S&(1<<(i-1))?0:a[i]);
                ans=min(ans,dfs(U-S));
            }
            if(o==q) printf("%lld\n",ans);
            else printf("%lld ",ans);
        }
        for(ll i=1;i<=n;i++) e[i].clear();
    }
    return 0;
}