#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
namespace sub1{
    const int N=3005;
    int mx[N],a[N],b[N],k[N];
    vector<int>G[N];
    int son[N],sz[N],dep[N],fa[N],top[N];
    int n,q;
    void dfs(int u,int fa){
        mx[u]=0;
        int mx1=0,mx2=0;
        for(int v:G[u]){
            if(v==fa)continue;
            dfs(v,u);
            int t=k[v];
            if(t>mx1)swap(t,mx1);
            if(t>mx2)swap(t,mx2);
            mx[u]=max(mx[u],mx[v]);
        }
        k[u]=min(b[u],a[u]+mx1+mx2);
        mx[u]=max(mx[u],k[u]);
    }
    void dfs1(int u){
        sz[u]=1;
        for(int v:G[u]){
            if(v==fa[u])continue;
            fa[v]=u,dep[v]=dep[u]+1;
            dfs1(v);
            sz[u]+=sz[v];
            if(sz[v]>sz[son[u]])son[u]=v;
        }
    }
    void dfs2(int u){
        if(son[u]){
            top[son[u]]=top[u];
            dfs2(son[u]);
        }
        for(int v:G[u]){
            if(v==fa[u]||v==son[u])continue;
            top[v]=v;
            dfs2(v);
        }
    }
    int lca(int u,int v){
        while(top[u]!=top[v]){
            if(dep[top[u]]<dep[top[v]])swap(u,v);
            u=fa[top[u]];
        }
        if(dep[u]>dep[v])swap(u,v);
        return u;
    }
    int dis(int u,int v){
        return dep[u]+dep[v]-2*dep[lca(u,v)];
    }
    int p[N],cnt,d[N];
    void dfs3(int u,int fa,int x){
        if(mx[u]<=x)return;
        p[++cnt]=u;
        for(auto v:G[u]){
            if(v==fa)continue;
            dfs3(v,u,x);
        }
    }
    int judge(int u,int x,int w,int r){
        cnt=0;
        dfs3(u,0,x);
        for(int i=1;i<cnt;i++){
            d[i]=dis(p[i],p[i+1]);
        }
        d[cnt]=dis(p[1],p[cnt]);
        sort(d+1,d+cnt+1);
        int sum=cnt-1;
        
        for(int i=1;i<=cnt-r;i++)sum+=d[i]-1;
        return sum<=w;
    }
    int calc(int u,int w,int r){
        dfs(u,0);
        int L=0,R=mx[u],ans=mx[u];
        while(L<=R){
            int mid=(L+R)>>1;
            if(judge(u,mid,w,r))ans=mid,R=mid-1;
            else L=mid+1;
        }
        return ans;
    }
    void clear(){
        for(int i=1;i<=n;i++)fa[i]=dep[i]=son[i]=sz[i]=0,G[i].clear();
    }
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i],G[i].clear();
        for(int i=1;i<n;i++){
            int u,v;cin>>u>>v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        dfs1(1);
        dfs2(1);
        while(q--){ 
            int w,r;cin>>w>>r;
            r++;
            int ans=inf;
            for(int i=1;i<=n;i++){
                ans=min(ans,calc(i,w,r));
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
        clear();
    }
}
namespace sub2{
    const int N=2e5+5;
    int mx[N],a[N],b[N],k[N];
    vector<int>G[N];
    int son[N],sz[N],dep[N],fa[N],top[N];
    int n,q;
    void dfs(int u,int fa){
        mx[u]=0;
        int mx1=0,mx2=0;
        for(int v:G[u]){
            if(v==fa)continue;
            dfs(v,u);
            int t=k[v];
            if(t>mx1)swap(t,mx1);
            if(t>mx2)swap(t,mx2);
            mx[u]=max(mx[u],mx[v]);
        }
        k[u]=min(b[u],a[u]+mx1+mx2);
        mx[u]=max(mx[u],k[u]);
    }
    void dfs1(int u){
        sz[u]=1;
        for(int v:G[u]){
            if(v==fa[u])continue;
            fa[v]=u,dep[v]=dep[u]+1;
            dfs1(v);
            sz[u]+=sz[v];
            if(sz[v]>sz[son[u]])son[u]=v;
        }
    }
    void dfs2(int u){
        if(son[u]){
            top[son[u]]=top[u];
            dfs2(son[u]);
        }
        for(int v:G[u]){
            if(v==fa[u]||v==son[u])continue;
            top[v]=v;
            dfs2(v);
        }
    }
    int lca(int u,int v){
        while(top[u]!=top[v]){
            if(dep[top[u]]<dep[top[v]])swap(u,v);
            u=fa[top[u]];
        }
        if(dep[u]>dep[v])swap(u,v);
        return u;
    }
    int dis(int u,int v){
        return dep[u]+dep[v]-2*dep[lca(u,v)];
    }
    int p[N],cnt,d[N];
    void dfs3(int u,int fa,int x){
        if(mx[u]<=x)return;
        p[++cnt]=u;
        for(auto v:G[u]){
            if(v==fa)continue;
            dfs3(v,u,x);
        }
    }
    int judge(int u,int x,int w,int r){
        cnt=0;
        dfs3(u,0,x);
        for(int i=1;i<cnt;i++){
            d[i]=dis(p[i],p[i+1]);
        }
        d[cnt]=dis(p[1],p[cnt]);
        sort(d+1,d+cnt+1);
        int sum=cnt-1;
        
        for(int i=1;i<=cnt-r;i++)sum+=d[i]-1;
        return sum<=w;
    }
    int calc(int u,int w,int r){
        dfs(u,0);
        int L=0,R=mx[u],ans=mx[u];
        while(L<=R){
            int mid=(L+R)>>1;
            if(judge(u,mid,w,r))ans=mid,R=mid-1;
            else L=mid+1;
        }
        return ans;
    }
    void clear(){
        for(int i=1;i<=n;i++)fa[i]=dep[i]=son[i]=sz[i]=0,G[i].clear();
    }
    int T[N];
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i],G[i].clear();
        for(int i=1;i<n;i++){
            int u,v;cin>>u>>v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        dfs1(1);
        dfs2(1);
        dfs(1,0);
        for(int i=1;i<=n;i++)T[i]=i;
        sort(T+1,T+n+1,[&](int x,int y){return k[x]>k[y];});
        while(q--){ 
            int w,r;cin>>w>>r;
            r++;
            int ans=inf;
            for(int i=1;i<=10;i++){
                ans=min(ans,calc(T[i],w,r));
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
        clear();
    }

}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;cin>>c>>T;
    if(c<=2){
        while(T--)sub1::solve();
        return 0;
    }
    while(T--)sub2::solve();
    return 0;
}