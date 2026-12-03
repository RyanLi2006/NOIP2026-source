#include<bits/stdc++.h>
using namespace std;
#define endl '\n'

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++)cin>>a[i]>>b[i];
    vector<vector<int>> G(n);
    vector<int> e(n);
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v,u--,v--;
        G[u].push_back(v),G[v].push_back(u);
        e[u]|=1<<v,e[v]|=1<<u;
    }
    vector<vector<int>> subt(n,vector<int>(n));
    for(int x=0;x<n;x++)for(int y:G[x]){
        int msk=1<<x;
        for(int t=0;t<n;t++)for(int i=0;i<n;i++)if((msk>>i)&1){
            msk|=e[i];
            if((msk>>y)&1)msk^=1<<y;
        }
        int ans=1e9;
        for(int u=0;u<n;u++)if((msk>>u)&1){
            vector<int> f(n);
            auto dfs=[&](auto&&dfs,int p,int from)->void {
                int max1=0,max2=0;
                for(int q:G[p])if(q!=from&&((msk>>q)&1)){
                    dfs(dfs,q,p);
                    if(f[q]>max1)max2=max1,max1=f[q];
                    else max2=max(max2,f[q]);
                }
                f[p]=min(b[p],min(b[p],a[p]+max1)+max2);
            };
            dfs(dfs,u,-1);
            ans=min(ans,*max_element(f.begin(),f.end()));
        }
        subt[x][y]=ans;
    }
    static int f[12][1<<12][24];
    memset(f,0x3f,sizeof(f));
    auto dfs=[&](auto&&dfs,int s,int u,int x,int y)->void {
        if(f[u][s][x]<=y)return;
        f[u][s][x]=y;
        for(int v=0;v<n;v++)if((s>>v)&1)dfs(dfs,s,v,x,y+1);
        if(x+1<n*2)for(int v:G[u])dfs(dfs,s|1<<v,v,x+1,y);
    };
    for(int i=0;i<n;i++)dfs(dfs,1<<i,i,0,0);
    static int g[24][13];
    memset(g,0x3f,sizeof(g));
    for(int s=1;s<(1<<n);s++)for(int u=0;u<n;u++)if((s>>u)&1)for(int x=0;x<n*2;x++)if(f[u][s][x]<=n){
        int val=0;
        for(int p=0;p<n;p++)if((s>>p)&1)for(int q=0;q<n;q++)if(~(s>>q)&1)val=max(val,subt[q][p]);
        g[x][f[u][s][x]]=min(g[x][f[u][s][x]],val);
    }
    for(int x=0;x<n*2;x++)for(int y=0;y<=n;y++){
        if(x)g[x][y]=min(g[x][y],g[x-1][y]);
        if(y)g[x][y]=min(g[x][y],g[x][y-1]);
    }
    while(q--){
        int x,y;
        cin>>x>>y;
        cout<<g[x][y]<<' ';
    }
    cout<<endl;
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int _,T; cin>>_>>T;
    while(T--)solve();
    return 0;
}