#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll x,ll y){
    if(!y) return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        // for(ll i=1;i<=b;i++){
        //     if((a+i)*(b+i)/gcd(b-a,a+i)==10999998900){
        //         cout<<i<<"\n";
        //         cout<<gcd(b-a,a+i)<<"\n";
        //         return 0;
        //     }
        // }
        ll ans = a*b/gcd(a,b);
        ll t = b-a;
        vector<ll> vc;
        for(ll i=1;i*i<=t;i++){
            if(t%i==0){
                vc.push_back(i);
                if(i*i!=t) vc.push_back(t/i);
            }
        }
        for(auto d:vc){
            ll u = (a%d==0?a:(a/d+1)*d);
            ll v = (b%d==0?b:(b/d+1)*d);
            while(u*v/d<=ans&&u-a!=v-b) u+=d, v+=d;
            ans=min(ans,u*v/d);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
