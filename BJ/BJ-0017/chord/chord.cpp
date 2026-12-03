#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
ll Lcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}
ll solve(){
    ll d=abs(a-b);
    ll ans=Lcm(a,b);
    for(ll i=1;i*i<=d;i++){
        if(d%i==0){
            ll g=i;
            ll x=g-a%g;
            if(a%g!=b%g){
                assert(0);
            }
            ans=min(ans,Lcm(a+x,b+x));
            g=d/i;
            x=g-a%g;
            ans=min(ans,Lcm(a+x,b+x));
            if(a%g!=b%g){
                assert(0);
            }
        }
    }
    return ans;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        cout<<solve()<<"\n";
    }
    return 0;
}