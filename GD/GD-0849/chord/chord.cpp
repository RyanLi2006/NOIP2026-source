#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,gap,ans;
ll check(ll x){
    return (a+x)*(b+x)/__gcd(a+x,b+x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        gap=b-a;
        ans=check(0);
        for(ll x=1;x<gap&&(b+x)<ans;x++){
            if(x>20000){ans=min(ans,check(gap-a%gap));break;}
            ans=min(ans,check(x));
        }
        cout<<ans<<"\n";
    }
}