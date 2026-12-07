#include<bits/stdc++.h>
using namespace std;
int c,t;
void dfs(int u,vector<vector<int>> &g,vector<bool> &vis,int w){
    if(!w) return;
    vis[u]=1;
    for(int v:g[u]) if(!vis[v]) dfs(v,g,vis,w-1);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n),b(n);
        for(int i=0;i<n;i++) cin>>a[i]>>b[i];
        vector<vector<int>> g(n+1);
        for(int i=1,u,v;i<n;i++) cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
        while(q--){
            int w,r;
            long long ans=1e18;
            cin>>w>>r;
            vector<bool> vis(n+1,false);
            dfs(1,g,vis,w);
            for(int u=1;u<=n;u++){
                if(!vis[u]){
                    int k=0;
                    priority_queue<int> val;
                    for(int v:g[u]) if(!vis[v]) k++,val.push(a[v]);
                    if(!k) ans+=min(a[u],b[u]);
                    else if(k=1) ans+=min(a[u]+val.top(),b[u]);
                    else{
                        int x1=val.top();
                        val.pop();
                        int x2=val.top();
                        val.pop();
                        ans+=min(a[u]+x1+x2,b[u]);
                    }
                }
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
