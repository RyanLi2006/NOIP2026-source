#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        ll x,y;
        cin>>x>>y;
        if(x==y){cout<<x<<'\n';continue;}
        ll d=x-y;
        if(d<0)d=-d;
        vector<ll> a;
        a.push_back(1);a.push_back(d);
        for(ll i=2;i<=sqrt(d);i++){
            if(d%i==0){
                a.push_back(i);
                if(i*i!=d)a.push_back(d/i);
            }
        }
        ll ans=x*y;
        for(auto b:a){
            ll val=b-y%b;
            if(val==b)val=0;
            ans=min(ans,(x+val)*(y+val)/b);
        }
        cout<<ans<<'\n';
    }
}


