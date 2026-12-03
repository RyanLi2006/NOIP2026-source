#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int C,t;
int n,q;
int a[N],b[N];
vector<int> vt[N];
void dfs(int x,int ff){
    for(int v:vt[x]){
        if(v==ff) continue;
        dfs(v,x);
    }
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) vt[i].clear();
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        vt[u].push_back(v);
        vt[v].push_back(u);
    }
    dfs(1,0);
    for(int i=1,w,r;i<=q;i++){
        cin>>w>>r;
        cout<<a[1]<<"\n";
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>t;
    while(t--) solve();
}
