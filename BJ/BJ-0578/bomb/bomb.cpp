#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=40;
int n,q,par[N];
ll a[N],b[N],f[N][N],x[N];
bool vis[N];
bool ch[N];
ll cost=0;
vector<int> g[N],t[N];
void dfs(int u,int fa){
    vis[u]=true;
    for(int v:g[u]){
        if(v==fa || vis[v] || !ch[v]){
            continue;
        }
        t[u].push_back(v);
        t[v].push_back(u);
        dfs(v,u);
    }
    return ;
}
void dfs1(int u,int fa){
    vector<int> vec;
    for(int v:g[u]){
        if(v==fa){
            continue;
        }
        dfs1(v,u);
        vec.push_back(x[v]);
    }
    sort(vec.begin(),vec.end(),greater<int>());
    if(vec.empty()){
        x[u]=min(a[u],b[u]);
    }else if(vec.size()==1){
        x[u]=min(a[u]+vec[0],b[u]);
    }else{
        x[u]=min(a[u]+vec[0]+vec[1],b[u]);
    }
    return ;
}
void dfs3(int u,int fa,int x,int y,vector<int> vis1,int tar){
    par[u]=fa;
    if(y>n){
        return ;
    }
    if(vis1.size()==tar){
        f[x][y]=min(f[x][y],cost);
        return ;
    }
    for(int v:t[u]){
        if(v==fa){
            continue;
        }
        vis1.push_back(v);
        dfs3(v,u,x+1,y,vis1,tar);
        vis1.pop_back();
    }
    for(int v:vis1){
        dfs3(v,par[v],x,y+1,vis1,tar);
    }
    return ;
}
void solve(){
    cin >>n>>q;
    for(int i=1;i<=n;i++){
        g[i].clear();
        for(int j=1;j<=n;j++){
            f[i][j]=1e18;
        }
    }
    for(int i=1;i<=n;i++){
        cin >>a[i]>>b[i];
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin >>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for(int msk=0;msk<(1<<n);msk++){
        vector<int> ver;
        memset(ch,false,sizeof ch);
        for(int i=0;i<n;i++){
            if(msk&(1<<i)){
                ver.push_back(i+1);
                ch[i+1]=true;
            }
            t[i].clear();
        }
        t[n].clear();
        memset(vis,false,sizeof vis);
        if(!ver.empty())dfs(ver[0],0);
        bool flag=true;
        for(int v:ver){
            if(!vis[v]){
                flag=false;
            }
        }
        if(!flag){
            continue;
        }
        cost=-1;
        for(int v:ver){
            for(int v1:g[v]){
                if(vis[v1]){
                    continue;
                }
                dfs1(v1,v);
            }
        }
        if(cost==-1) for(int i=1;i<=n;i++){
            dfs1(1,0);
        }
        memset(x,0,sizeof x);
        for(int i=1;i<=n;i++){
            cost=max(cost,x[i]);
        }
        if(!msk){
            f[0][0]=cost;
        }
        for(int rt:ver){
            vector<int> ok;
            ok.clear();
            dfs3(rt,0,0,0,ok,ver.size());
        }
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            if(i){
                f[i][j]=min(f[i][j],f[i-1][j]);
            }
            if(j){
                f[i][j]=min(f[i][j],f[i][j-1]);
            }
        }
    }
    while(q--){
        int r,w;
        cin >>r>>w;
        if(r>=2*n-1){
            cout <<0<<"\n";
            continue;
        }
        w=min(w,n);
        cout <<f[w][n]<<"\n";
    }
    return ;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin >>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
