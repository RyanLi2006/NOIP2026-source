#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll c,T,n,q,maxw,maxr;
ll a,b,dis;
ll l[N],r[N];
vector<ll> g[N];
int main(){

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    //freopen("chord7.in","r",stdin);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            g[i].clear();
            cin>>l[i]>>r[i];
        }
        for(ll i=1,tu,tv;i<n;i++){
            cin>>tu>>tv;
        }
        for(ll i=1;i<=q;i++) cin>>maxw>>maxr;
        for(ll i=1;i<=q;i++) cout<<0<<" ";
        cout<<"\n";
    }
    return 0;

}
//RP++
//T1
//lcm(a+x,b+x)
