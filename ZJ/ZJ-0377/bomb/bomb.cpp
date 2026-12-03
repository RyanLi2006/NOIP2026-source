#include<bits/stdc++.h>
using namespace std;
#define int long long 
vector<int> fa;
void init(int n)
{
    fa.clear();
    fa.assign(n+1,0);
    iota(fa.begin(),fa.end(),0);
}
int find_root(int x)
{
    return fa[x]==x?x:fa[x]=find_root(fa[x]);
}
void join(int x,int y)
{
    int xr=find_root(x),yr=find_root(y);
    if(xr!=yr) fa[xr]=yr;
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        vector<int> a(n+1);
        vector<int> b(n+1);
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>b[i];
        vector<vector<int>> gra(n+1);
        vector<vector<bool>> vis(n+1,vector<bool>(n+1));
        for(int i=1;i<=n;++i) 
        {
            int u,v;
            cin>>u>>v;
            gra[u].emplace_back(v);
            gra[v].emplace_back(u);
            vis[u][v]=1;
            vis[v][u]=1;
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            int ans=1e18;
            for(int k=0;k<(1<<n);++k)
            {
                if(__builtin_popcount(k)>w) continue; 
                init(n);
                vector<int> id;
                vector<bool> miss(n+1);
                for(int i=1;i<=n;++i) if(1<<(i-1)&k) id.emplace_back(i),miss[i]=true;
                for(auto v:id)
                {
                    for(auto u:id)
                    {
                        if(v==u) continue;
                        if(vis[u][v]) join(u,v);
                    }
                }
                int cnt=0;
                unordered_set<int> st;
                for(auto v:id) st.insert(find_root(v));
                if(st.size()>1) continue;
                int res=0;
                bool ok=true;
                for(int i=1;i<=n;++i)
                {
                    auto dfs=[&](auto self,int u)->void
                    {
                        if(!ok) return ;
                        if(miss[u]) return ;
                        miss[u]=1;
                        int k=0;
                        vector<int> x;
                        for(auto v:gra[u]) 
                        {
                            if(!miss[u]) continue;
                            k++;
                            x.emplace_back(a[v]);
                        }
                        if(gra[u].size()-k>1) 
                        {
                            res=1e18;
                            ok=false;
                            return ;
                        } 
                        sort(x.rbegin(),x.rend());
                        if(k>=2) res+=min(x[0]+x[1]+a[u],b[u]);
                        else if(k==1) res+=min(a[u]+x[0],b[u]);
                        else res+=min(a[u],b[u]);
                        for(auto v:gra[u])
                        {
                            if(miss[v]) continue;
                            self(self,v);
                            if(!ok) return ;
                        }
                    };
                    dfs(dfs,i);
                }
                ans=min(ans,res);
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
}