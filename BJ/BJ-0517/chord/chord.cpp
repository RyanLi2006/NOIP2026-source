#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pb push_back
ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a-1==b){
            cout<<a*b/gcd(a,b)<<'\n';
            continue;
        }
        if(a-b<=10000){
            ll ans=a*b/gcd(a,b);
            for(ll x=1;x<=a-b;x++){
                ll na=a+x,nb=b+x;
                ans=min(ans,na*nb/gcd(na,nb));
            }
            cout<<ans<<'\n';
            continue;
        }
        int na=a+((a-b)-b),nb=a-b;
        cout<<na/gcd(na,nb)*nb;

    }
    return 0;
}
