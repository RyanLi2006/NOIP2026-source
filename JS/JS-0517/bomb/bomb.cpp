#include<bits/stdc++.h>
using namespace std;
int a[100005];

vector<int>g[100005];
int basi[100005],maxx[100005];
int vis[100005];
void dfs(int u){
    for(int i=0;i<g[u].size();i++){
        if(!vis[g[u][i]]){
            dfs(g[u][i]);
        }
    }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=2){
        while(t--){
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>basi[i]>>maxx[i];
            }
            for(int i=1;i<=n;i++){
                int u,v;
                cin>>u>>v;
                g[u].push_back(v);
            }
        }
    }
}
