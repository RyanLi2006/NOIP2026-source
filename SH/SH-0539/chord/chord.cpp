#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll work(ll a,ll b,ll i){
    ll x=a+(a%i==0?0:i-a%i),y=b+(a%i==0?0:i-a%i);
    return x/i*y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        ll ans=1e18;
        if(b-a==0)
            ans=b;
        for(ll i=1;i*i<=b-a;i++){
            if((b-a)%i!=0)continue;
            ans=min(ans,work(a,b,i));
            ans=min(ans,work(a,b,(b-a)/i));
       }
        cout<<ans<<"\n";
    }
}