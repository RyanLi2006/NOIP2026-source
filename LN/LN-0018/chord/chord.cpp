#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,a,b,ans=2e18;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        ans=2e18;
        cin>>a>>b;
        if(a==b){cout<<a<<'\n';continue;}
        if(a>b) swap(a,b);
        for(ll i=1;i*i<=b-a;i++){
            if((b-a)%i!=0) continue;
            ll d1=i,d2=(b-a)/i;
            ll k=(a%d1==0)?(a/d1):(a/d1+1);
            ll x=k*d1-a;
            ans=min(ans,(a+x)*(b+x)/d1);
            k=(a%d2==0)?(a/d2):(a/d2+1);
            x=k*d2-a;
            ans=min(ans,(a+x)*(b+x)/d2);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
//diff -ZB chord.out chord.ans
