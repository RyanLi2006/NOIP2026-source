#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
#define int long long
int n,q,ans,W,R,sz;
vector<int>G[5005];
int a[5005],b[5005],id[20];
int dfs(int u,int fa){
    int res=0;
    for(int i=0;i<G[u].size();i++){
        int v=G[u][i];
        if(v==fa||!id[v])continue;
        res+=dfs(v,u);
    }
    return res+1;
}
bool check(){
    for(int i=0;i<n;i++){
        if(id[i])return dfs(i,0)==sz;
    }
    return 1;
}
void solve(){
    cin>>n>>q;ans=0;
    for(int i=0;i<n;i++)cin>>a[i]>>b[i],ans+=(a[i]+b[i])/2;
    for(int i=1;i<n;i++){
        int u,v;cin>>u>>v;u--,v--;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    while(q--){
        cin>>W>>R;
        for(int S=0;S<(1<<n);S++){
            memset(id,0,sizeof(id));
            sz=0;
            for(int i=0;i<n;i++)if(S&(1<<i))id[i]=1,sz++;
            if(!check())continue;

        }
        cout<<ans<<endl;
    }
}
signed main(){
    // freopen("bomb.in","r",stdin);
    // freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>T;cin>>T;
    while(T--)solve();
    return 0;
}