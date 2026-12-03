#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[200005],b[200005];
vector<int>G[200005];
void work(int w,int r){
    cout<<"Hello world!\n";
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
        work(w,r);
    }
    cout<<"\n";
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}