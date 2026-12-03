#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        ll ans=1e18;
        for(ll x=0;x<=10000;x++) ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
        cout<<ans<<'\n';
    }
    return 0;
}
