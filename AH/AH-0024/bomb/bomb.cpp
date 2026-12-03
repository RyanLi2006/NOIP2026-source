#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[20],b[20],w,r,vis[20],v[20],cnt,v2[20],cnt2,cnt3;
vector<int> g[25],col[25];
void dfs(int x,int fa){
    v[x]=cnt;
    cnt3++;
    for(auto v:g[x]){
        if(v==fa||vis[v]) continue;
        dfs(v,x);
    }

}
void dfs2(int x,int fa){
    v2[x]=1;
    col[cnt2].push_back(x);
    for(auto v:g[x]){
        if(v==fa||!vis[v]) continue;
        dfs2(v,x);
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            for(int i=0;i<(1<<n);i++){
                for(int j=1;j<=n;j++)col[j].clear();
                cnt=cnt2=cnt3=0;
                for(int j=0;j<n;j++){
                    if((i>>j)&1) vis[j+1]=0;
                    else vis[j+1]=1;
                    v[j+1]=v2[j+1]=0;
                }
                for(int j=1;j<=n;j++){
                    if(vis[j]||v[j]) continue;
                    cnt++;
                    dfs(j,0);
                }
                if(cnt>r||cnt3)
                for(int j=1;j<=n;j++){
                    if(!vis[j]||v2[j]) continue;
                    cnt2++;
                    dfs2(j,0);
                }
            }
        }
    }
    return 0;
}
