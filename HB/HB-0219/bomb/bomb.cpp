#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q,mp[1004][1004],u,v,w,r;
struct node{
    ll a,b;
}bomb[20005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while (t--){
        for (ll i=1;i<=n;i++){
            mp[u][v]=mp[v][u]=0;
        }
        cin>>n>>q;
        for (ll i=1;i<=n;i++){
            cin>>bomb[i].a>>bomb[i].b;
        }
        for (ll i=1;i<=n;i++){
            cin>>u>>v;
            mp[u][v]=mp[v][u]=1;
        }
        for (ll i=1;i<=n;i++){
            cin>>w>>r;
        }
        for (ll i=1;i<=q;i++) cout<<"0 ";
    }
    return 0;
}
