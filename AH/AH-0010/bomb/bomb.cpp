#include <bits/stdc++.h>
#define ll long long
#define up(i,a,b) for (int i=(a);i<=(b);i++)
#define down(i,a,b) for (int i=(a);i>=(b);i--)
using namespace std;

namespace solve1{//n=12
    const ll inf=1e15;
    int n,q;ll a[15],b[15];
    ll d[15][15];
    vector<int> g[15];
    ll f[(1<<12)][13],dp[1<<12][13];
    void getf(){
        up(mk,0,(1<<n)-1) up(lst,1,n) dp[mk][lst]=inf;
        up(i,1,n) dp[1<<i-1][i]=dp[0][i]=0;
        up(mk,0,(1<<n)-1) up(now,1,n) if (mk>>now-1&1){
            if (dp[mk][now]==inf) continue;
            up(nxt,1,n) if ((mk>>nxt-1&1)==0){
                dp[mk|(1<<nxt-1)][nxt]=min(dp[mk|(1<<nxt-1)][nxt],dp[mk][now]+d[now][nxt]);
            }
        }
//        cout<<" checkf:\n";
//        up(mk,0,(1<<n)-1){
//            up(now,1,n) if (mk>>now-1&1) cout<<dp[mk][now]<<' ';
//            cout<<'\n';
//        }
        up(mk,0,(1<<n)-1) up(cnt,0,n) f[mk][cnt]=inf;
        up(mk,0,(1<<n)-1){
            up(now,1,n) if (mk>>now-1&1) f[mk][0]=min(f[mk][0],dp[mk][now]);
        }
//        up(mk,0,(1<<n)-1) cout<<mk<<" ?? "<<f[mk][0]<<'\n';
        up(cnt,1,n){
            up(S,0,(1<<n)-1){
                for (int T=S;T;T=(T-1)&S){
                    if (f[T][cnt-1]==inf) continue;
                    int U=S^T;
                    up(now,1,n) if (T>>now-1&1) f[S][cnt]=min(f[S][cnt],f[T][cnt-1]+dp[U|(1<<now-1)][now]);
                }
            }
        }
    }
    ll val[(1<<12)];
    int dad[15];
    void dfs0(int u,int pre){
        dad[u]=pre;
        for (int v:g[u]) if (v!=pre) dfs0(v,u);
    }
    int fa[15];
    int find(int x){
        if (x==fa[x]) return x;
        else return fa[x]=find(fa[x]);
    }
    ll w[15],res;
    void dfs1(int u,int pre,int mk){
        ll max1=0,max2=0;
        for (int v:g[u]){
            if (v==pre||(mk>>v-1&1)==0) continue;
            dfs1(v,u,mk);
            if (max2<w[v]) max2=w[v];
            if (max1<max2) swap(max1,max2);
        }
        w[u]=min(a[u]+max1+max2,b[u]);
        res=max(res,w[u]);
    }
    ll tmp[15];
    void getval(int mk){
        up(i,1,n) fa[i]=i;
        up(i,1,n) if (mk>>i-1&1){
            int pre=dad[i];
            if (pre&&(mk>>pre-1&1)) fa[i]=find(pre);
        }
        up(i,1,n) tmp[i]=inf;
        up(i,1,n) if (mk>>i-1&1){
            res=0;
            dfs1(i,0,mk);
            int id=find(i);
            tmp[id]=min(tmp[id],res);
        }
        up(i,1,n) if ((mk>>i-1&1)&&find(i)==i) val[mk]=max(val[mk],tmp[i]);
    }
    void solve(){
        cin>>n>>q;
        up(i,1,n) cin>>a[i]>>b[i];
        up(i,1,n) up(j,1,n) d[i][j]=(i==j?0:inf);
        up(i,1,n-1){
            int u,v;cin>>u>>v;
            g[u].emplace_back(v),g[v].emplace_back(u);
            d[u][v]=d[v][u]=1;
        }
        up(k,1,n) up(i,1,n) up(j,1,n) d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
        getf();
        dfs0(1,0);
        up(mk,0,(1<<n)-1) getval(mk);
//        up(mk,0,(1<<n)-1) cout<<mk<<" val "<<val[mk]<<'\n';
        while (q--){
            int x,cnt;cin>>x>>cnt;
            ll ans=inf;
            up(mk,0,(1<<n)-1) if (f[mk][cnt]<=x){
                ans=min(ans,val[((1<<n)-1)^mk]);
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
}


int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--) solve1::solve();
    return 0;
}
//12:01 8pts
