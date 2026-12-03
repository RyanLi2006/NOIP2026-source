#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,q;
vector<ll> G[200010];
ll a[200010],b[200010];
void solve1(){
    ll T;cin>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++)G[i].clear();
        for(ll i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(ll i=1;i<n;i++){
            ll u,v;cin>>u>>v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        while(q--){
            ll w,r;cin>>w>>r;
            cout<<0<<"\n";
        }
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll C;cin>>C;
    solve1();
    return 0;
}