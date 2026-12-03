#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[200005],b[200005],cnt[200005],pw[200005];
bool vis[200005];
vector<int> adj[200005];
queue<int> q;
int dfs(int cur,int cnt1,int cnt2){
    bool flag=1;
    for(int i=1;i<=n;i++){
        if(!vis[i]) flag=0;
    }
    if(flag) return 0;
    for(int i=1;i<=n;i++){
        cnt[i]=0;
        pw[i]=0;
    }
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            for(int j=0;j<adj[i].size();j++){
                cnt[adj[i][j]]++;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(!vis[i]&&(cnt[i]==0||cnt[i]==1)){
            q.push(i);
        }
    }
    while(!q.empty()){
        int u=q.front();
        q.pop();
        int max1=0,max2=0;
        for(int i=0;i<adj[u].size();i++){
            int x=adj[u][i];
            if(pw[x]>max1){
                max2=max1;
                max1=pw[x];
            }
            else if(pw[x]>max2){
                max2=pw[x];
            }
        }
        pw[u]=min(b[u],a[u]+max1+max2);
        for(int i=0;i<adj[u].size();i++){
            int x=adj[u][i];
            if(!vis[x]){
                cnt[x]--;
                if(cnt[x]==1) q.push(x);
            }
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        ans=max(ans,pw[i]);
    }
    if(cnt1){
        for(int i=0;i<adj[cur].size();i++){
            if(!vis[adj[cur][i]]){
                vis[adj[cur][i]]=1;
                ans=min(ans,dfs(adj[cur][i],cnt1-1,cnt2));
                vis[adj[cur][i]]=0;
            }
        }
    }
    if(cnt2){
        for(int i=1;i<=n;i++){
            if(vis[i]&&i!=cur){
                ans=min(ans,dfs(i,cnt1,cnt2-1));
            }
        }
    }
    return ans;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T,qq,u,v;
    cin>>C>>T;
    if(C<=2){
        while(T--){
            cin>>n>>qq;
            for(int i=1;i<=n;i++){
                cin>>a[i]>>b[i];
                adj[i].clear();
                vis[i]=0;
            }
            for(int i=1;i<n;i++){
                cin>>u>>v;
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
            int w,r;
            while(qq--){
                cin>>w>>r;
                int ans=1e18;
                for(int i=1;i<=n;i++){
                    vis[i]=1;
                    ans=min(ans,dfs(i,w,r));
                    vis[i]=0;
                }
                cout<<ans<<" ";
            }
        }
        return 0;
    }
    return 0;
}
