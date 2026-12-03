#include <bits/stdc++.h>
using namespace std;

const int N=15;
vector<int>c[N];
long long a[N],f[(1<<N)+5],b[N],d[N],ans;
bool vis[N],rvis[N];
int n,q,g,dp[N],lst;
struct DSU{
    int n,f[N],siz[N];
    void init(){for(int i=1;i<=n;i++) f[i]=i,siz[i]=1;}
    int find(int x){return f[x]==x?f[x]:find(f[x]);}
    void merge(int u,int v){
        int x=find(u),y=find(v);
        if (x!=y) f[x]=y,siz[y]+=siz[x];
    }
}dsu;
void dfs(int w,int fa){
    int d=0;
    for(int i=0;i<c[w].size();i++){
        if (c[w][i]==fa) continue;
        if (!vis[c[w][i]]) continue;
        dfs(c[w][i],w);d++;
    }
    g+=max(d-1,0);
}
void rdfs(int w,long long s){
    if (w==lst+1){
        ans=min(ans,s);
        return;
    }
    for(int i=1;i<=n;i++){
        if (dp[i]<=1&&!rvis[i]){
            long long mx=0,cmx=0;
            for(int j=0;j<c[i].size();j++){
                if (!vis[c[i][j]]) {
                    if (!rvis[c[i][j]]) dp[c[i][j]]--;
                    else{
                        if(d[c[i][j]]>mx) cmx=mx,mx=d[c[i][j]];
                        else cmx=max(cmx,d[c[i][j]]);
                    }
                }
            }
            rvis[i]=1;d[i]=min(b[i],a[i]+mx+cmx);
            rdfs(w+1,max(s,d[i]));
            d[i]=a[i];rvis[i]=0;
            for(int j=0;j<c[i].size();j++){
                if (!vis[c[i][j]]) {
                    if (!rvis[c[i][j]]) dp[c[i][j]]++;
                }
            }
        }
    }
}
void solve(){
    int r,w;
    cin>>r>>w;
    ans=1e18;
    for(int i=0;i<(1<<n);i++){
        int p=0,cnt=0;dsu.init();
        for(int j=1;j<=n;j++){
            vis[j]=rvis[j]=0;dp[j]=0;
            if ((1<<(j-1))&i) cnt++,p=j;
        }
        for(int j=1;j<=n;j++){
            if ((1<<(j-1))&i) vis[j]=1;
        } 
        for(int j=1;j<=n;j++){
            if (vis[j]){
                for(int z=0;z<c[j].size();z++){
                    if (vis[z]) dsu.merge(c[j][z],j),dp[j]++;
                }
            }
        }
        if (dsu.siz[dsu.find(p)]!=cnt) continue;
        g=0;
        for(int j=1;j<=n;j++){
            if (vis[j]&&dp[j]==1) p=j;
        }
        dfs(p,0);
        if (g>w) continue;
        for(int j=1;j<=n;j++) dp[j]=0;
        for(int j=1;j<=n;j++){
            if (vis[j]) continue;
            for(int z=0;z<c[j].size();z++){
                if (vis[c[j][z]]) continue;
                dp[j]++;
            }
        }
        lst=n-cnt;
        for(int j=1;j<=n;j++) d[j]=a[j];
        rdfs(1,0);
    }
    cout<<ans<<" ";
}
void work(){
    cin>>n>>q;
    dsu.n=n;dsu.init();
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n;i++) c[i].clear();
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        c[u].push_back(v);
        c[v].push_back(u);
    }
    while(q--) solve();
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}