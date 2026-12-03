#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int len=2e5+5;
ll c,T,n,q,w,r,ans,a[len],b[len];
vector<int> e[len];
bool vis[len];
void dfs(int u,int dep,int jup){
    if(dep==0){
        ll tmp=0;
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                ll mx=0,tmx=0;
                for(int j=0;j<e[u].size();j++){
                    int v=e[u][j];
                    if(!vis[v]){
                        if(a[v]>mx) tmx=mx,mx=a[v];
                        else if(a[v]>tmx) tmx=a[v];
                    }
                }
                tmp+=min(mx+tmx+a[i],b[i]);
            }
        }
        if(ans==-1) ans=tmp;
        ans=min(ans,tmp);
    }
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(vis[v]) continue;
        vis[v]=1;
        dfs(v,dep-1,jup);
        vis[v]=0;
    }
    for(int i=1;i<=n&&jup;i++)
        if(vis[i]) dfs(i,dep,jup-1);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            e[i].clear();
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            ans=-1;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++) vis[j]=0;
                vis[i]=1;
                dfs(i,w,r);
            }
            cout<<ans<<' ';
        }
    }
    return 0;
}
