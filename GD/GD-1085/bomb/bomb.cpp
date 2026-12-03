#include <bits/stdc++.h>
#define int long long
#define ls u<<1
#define rs u<<1|1
using namespace std;
int n;
int q;
vector<int> g[200005];
int dep[200005];
int top[200005];
int son[200005];
int fat[200005];
int siz[200005];
int dfn[200005];
int cnt=0;
void dfs1(int u,int fa){
    dfn[u]=++cnt;
    siz[u]=1;
    dep[u]=dep[fa]+1;
    fat[u]=fa;
    for(auto v : g[u]){
        if(v==fa){
            continue;
        }
        dfs1(v,u);
        siz[v]+=siz[u];
        if(siz[v]>siz[son[u]]){
            son[u]=v;
        }
    }
}
void dfs2(int u,int fa){
    cout<<u<<endl;
    top[u]=fa;
    if(son[u]){
        dfs2(son[u],fa);
    }
    for(auto v : g[u]){
        if(v==fat[u] || v==son[u]){
            continue;
        }
        dfs2(v,v);
    }
}
struct node{
    int x,lzy;
};
node Tr[800005];
void pushdown(int u){
    if(Tr[u].lzy==-1){
        return ;
    }
    Tr[ls].x=Tr[u].lzy;
    Tr[ls].lzy=Tr[u].lzy;
    Tr[rs].x=Tr[u].lzy;
    Tr[rs].lzy=Tr[u].lzy;
    Tr[u].lzy=-1;
}
void build(int u,int l,int r){
    Tr[u].lzy=-1;
    if(l==r){
        Tr[u].x=0;
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
}
void update(int u,int l,int r,int L,int R,int x){
    if(L<=l && r<=R){
        Tr[u].x=x;
        Tr[u].lzy=x;
        return ;
    }
    pushdown(u);
    int mid=l+r>>1;
    if(L<=mid){
        update(ls,l,mid,L,R,x);
    }
    if(R>mid){
        update(rs,mid+1,r,L,R,x);
    }
}
int query(int u,int l,int r,int p){
    if(l==r){
        return Tr[u].x;
    }
    pushdown(u);
    int mid=l+r>>1;
    if(p<=mid){
        return query(ls,l,mid,p);
    }else{
        return query(rs,mid+1,r,p);
    }
}
void updatechain(int u,int v,int x){
    while(top[u]!=top[v]){
        if(dep[u]<dep[v]){
            swap(u,v);
        }
        update(1,1,n,dfn[top[u]],dfn[u],x);
        u=fat[top[u]];
    }
    if(dep[u]>dep[v]){
        swap(u,v);
    }
    update(1,1,n,dfn[u],dfn[v],x);
}
struct Node{
    int a,b;
};
Node a[200005];
bool cmp(int a,int b){
    return dfn[a]<dfn[b];
}
vector<int> G[200005];
map<int,vector<int> > mp;
int w,r;
void dfs(int u,int fa){
    for(auto v : G[u]){
        if(v==fa){
            continue;
        }
        if(w<mp[v].size()){
            updatechain(mp[v][0],mp[v][w-1],1);
            break;
        }
        updatechain(mp[v][0],mp[v].back(),1);
        w-=mp[v].size();
        if(!r){
            break;
        }
        dfs(v,u);
    }
}
bool cmpp(int x,int y){
    return mp[x].size()>mp[y].size();
}
bool vis[200005];
void dfs3(int u,int fa){
    // for(auto v : )
}
bool cmppp(int x,int y){
    return a[x].b-a[x].a>a[y].b-a[y].a;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        mp.clear();
        cin>>n>>q;
        vector<pair<int,int> > edg;
        for(int i=1;i<=n;i++){
            g[i].clear();
            cin>>a[i].a>>a[i].b;
            edg.push_back({a[i].a,a[i].b});
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        dfs1(1,0);
        dfs2(1,1);
        build(1,1,n);
        for(int i=1;i<=n;i++){
            mp[top[i]].push_back(i);
        }
        for(auto i : mp){
            sort(i.second.begin(),i.second.end(),cmp);
        }
        for(int i=0;i<mp.size();i++){
            G[i].clear();
        }
        for(int i=0;i<edg.size();i++){
            G[top[edg[i].first]].push_back(top[edg[i].second]);
            G[top[edg[i].second]].push_back(top[edg[i].first]);
        }
        for(int i=0;i<mp.size();i++){
            sort(G[i].begin(),G[i].end());
            G[i].erase(G[i].begin(),unique(G[i].begin(),G[i].end()));
            sort(G[i].begin(),G[i].end(),cmp);
        }
        while(q--){
            cin>>w>>r;
            w++;
            dfs(1,0);
            vector<int> v;
            for(int i=1;i<=n;i++){
                if(query(1,1,n,i)==1){
                    continue;
                }
                vis[i]=1;
                v.push_back(i);
            }
            sort(v.begin(),v.end(),cmppp);
        }
    }
    return 0;
}