#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=1e5+10;
ll c,t,a,b;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b-a==1){
            cout<<a/__gcd(a,b)*b<<'\n';
            continue;
        }
        ll x=a/__gcd(a,b)*b-a,ans=9e18;
        for(ll i=0;i<=x;i++){
            ll na=a+i,nb=b+i;
            ans=min(ans,na/__gcd(na,nb)*nb);
            if(nb%na==0)break;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
