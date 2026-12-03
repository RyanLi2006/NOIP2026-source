#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int N=2e5+5;
int b[N],a[N];
vector<int>e[N];
ll c,T,n,q,w,r;
void solve(){
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--){
             cin>>w>>r;
             solve();
        }
        cout<<'\n';
    }
    return 0;
}

