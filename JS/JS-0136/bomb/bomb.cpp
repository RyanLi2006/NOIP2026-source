#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+5;
const ll INF=0x3f3f3f3f3f3f3f3f;
int c,t,n,q;
ll a[N],b[N],add[N],ans=INF;
bool vis[N],bom[N];
vector<int>g[N];
ll bomb(int u){
    ll ret=min(a[u]+add[u],b[u]);
    for(int v:g[u])
        if(!bom[v])bom[v]=1,add[v]+=a[u],ret+=bomb(v),bom[v]=0;
    return ret;
}
void start_bomb(int u,int f,ll TNT){
    bool flag=1;
    for(int i=1;i<=n;i++)
        if(!vis[u]&&!bom[u])flag=0;
    if(flag)ans=min(ans,TNT);
    if(!vis[u]&&!bom[u]){
        int cnt=0;
        for(int v:g[u])
            if(!vis[v])cnt++;
        if(cnt<=1)bom[u]=1,start_bomb(u,f,TNT+bomb(u)),bom[u]=0;
    }
}
void dfs(int u,int w,int r){
    if(!w&&!r)start_bomb(u,0,0);
    if(r)for(int v=1;v<=n;v++)if(vis[v])dfs(v,w,r-1);
    if(w)
        for(int v:g[u]){
            if(!vis[v])
                vis[v]=1,dfs(v,w-1,r),vis[v]=0;
            else dfs(v,w-1,r);
        }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1,u,v;i<n;i++)
            cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
        while(q--){
            int w,r;
            cin>>w>>r;
            ans=INF;
            for(int i=1;i<=n;i++)
                memset(vis,0,sizeof(vis)),vis[i]=1,dfs(i,w,r),vis[i]=0;
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
