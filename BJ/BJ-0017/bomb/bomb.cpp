#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,q;
vector<int> V[200005];
ll a[200005],b[200005];
bool f[4105][148][13][13];
ll dp[15],g[15],vis[15];
void dfs(int u,int fa){
    dp[u]=0;
    int mx=0,sec=0;
    for(int v:V[u]){
        if(v==fa) continue;
        dfs(v,u);
        dp[u]=max(dp[u],dp[v]);
        if(g[v]>=mx){
            sec=mx,mx=g[v];
        }else if(g[v]>=sec) sec=g[v];
    }
    if(vis[u]){
        g[u]=0;
    }else{
        g[u]=min(b[u],a[u]+mx+sec);
    }
    dp[u]=max(dp[u],g[u]);
}
ll calc(int w,int r){
    w=min(w,n*n);
    r=min(r,n);
    for(int s=0;s<(1<<n);s++){
        for(int i=0;i<=w;i++) for(int j=0;j<=r;j++){
            for(int k=1;k<=n;k++) f[s][i][j][k]=0;
        }
    }
    for(int i=1;i<=n;i++) f[(1<<(i-1))][0][0][i]=1;
    ll ans=1e18;
    for(int s=0;s<(1<<n);s++){
        int fl=0;
        for(int i=0;i<=w;i++) for(int j=0;j<=r;j++){
            for(int now=1;now<=n;now++) if(f[s][i][j][now]){
                fl=1;
                if(j<r) for(int x=1;x<=n;x++) if(s&(1<<(x-1))) f[s][i][j+1][x]=1;
                if(i<w) for(int x:V[now]) f[s|(1<<(x-1))][i+1][j][x]=1;
            }
        }
        if(fl){
            // cout<<s<<" ok\n";
            for(int i=1;i<=n;i++){
                dp[i]=0,g[i]=0;
                if(s&(1<<(i-1))) vis[i]=1;
                else vis[i]=0;
            }
            for(int i=1;i<=n;i++){
                dfs(i,0);
                ans=min(ans,dp[i]);
            }
        }
    }
    return ans;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        V[i].clear();
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        V[u].push_back(v);
        V[v].push_back(u);
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
        cout<<calc(w,r);
        if(i<q) cout<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}