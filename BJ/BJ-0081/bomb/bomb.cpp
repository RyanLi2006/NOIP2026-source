#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N = 2e5+5;
int C,T,n,q;
int a[N],b[N];
bool vis[N];
vector<int> Adj[N];
bool v[N],vis2[N]; int p[N]; ll x[N];
ll ans = 2e18;
void dfs2(int xx){
    if(xx > n){
        ll res = 0ll;
        for(int i=1;i<=n;++i)x[i] = 0,vis2[i] = vis[i];
        for(int i=1;i<=n;++i){
            if(vis2[p[i]])continue;
            int x1=0,x2=0;
            for(int v:Adj[p[i]]){
                if(vis2[v]){
                    if(x[v] > x1)x2 = x1,x1=x[v];
                    else if(x[v] > x2)x2 = x[v];
                }
            }
            x[p[i]] = min(a[p[i]]+x1+x2,b[p[i]]);
            res = max(res,x[p[i]]);
        }
        ans = min(ans,res);
        return;
    }
    for(int i=1;i<=n;++i){
        if(v[i])continue;
        p[xx] = i; v[i] = 1;
        dfs2(xx+1);
        v[i] = 0;
    }
}
void solve(){
    dfs2(1);
}
void dfs(int u,int w,int r){
    vis[u] = 1;
    if(w == 0 && r == 0){
        solve();
        return;
    }
    if(w > 0){
        for(int v:Adj[u])dfs(v,w-1,r);
    }
    if(r > 0){
        for(int i=1;i<=n;++i){
            if(vis[i])dfs(i,w,r-1);
        }
    }
    vis[u] = 0;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false); 
    cin.tie(0); cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
        for(int i=1,u,v;i<n;++i){
            cin>>u>>v;
            Adj[u].push_back(v);
            Adj[v].push_back(u);
        }
        int w,r;
        while(q--){
            cin>>w>>r;
            for(int i=1;i<=n;++i)dfs(i,w,r);
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}