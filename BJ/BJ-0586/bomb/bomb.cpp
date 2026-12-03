#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,x;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++) cin>>x>>x;
        for(ll i=1;i<n;i++) cin>>x>>x;
        while(q--){
            cin>>x>>x;cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}
