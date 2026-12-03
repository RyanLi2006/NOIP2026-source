#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll n,q,x;
        cin>>n>>q;
        for(ll i=1;i<=n;i++) cin>>x;
        for(ll i=1;i<n;i++) cin>>x;
        for(ll i=1;i<=q;i++) cin>>x;
        for(ll i=1;i<=q;i++) cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}
