#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        ll ans=a*b/__gcd(a,b);
        auto upd=[&](ll k)->void{
            ll p=(b-a)/k;
            for(ll n=a/k;;n++){
                if(k*n*(n+p)>ans) break;
                if(k*n>=a&&k*(n+p)>=b&&__gcd(n,n+p)==1){
                    ans=min(ans,k*n*(n+p));
                    break;
                }
            }
        };
        for(ll i=1;i*i<=(b-a);i++){
            if((b-a)%i!=0) continue;
            upd(i);
            upd((b-a)/i);
        }
        cout<<ans<<'\n';
    }
}