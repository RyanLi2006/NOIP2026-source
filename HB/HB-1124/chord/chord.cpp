#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll a,b,ans;cin>>a>>b;
        if(a == b){
            cout<<a<<"\n";
            continue;
        }
        if(llabs(a - b) == 1){
            ans = a * b;
            cout<<ans<<"\n";
            continue;
        }
        ll kkk = llabs(a - b);
        ll l = sqrtl(kkk);
        bool f = 1;
        for(ll i = 2;i <= l;i++){
            if(kkk % i == 0){
                f = 0;
                break;
            }
        }
        // cout<<f<<"\n";
        if(f){
            ll x = llabs(a - b);
            ans = x * 2;
            cout<<ans<<"\n";
        }
        else{
            ll m = __gcd(a,b);
            ans = (a / m) * (b / m) * m;
            if(llabs(a - b) <= 1500000){
                for(ll i = 1;i <= llabs(a - b);i++){
                    ll gc = __gcd(a + i,b + i);
                    ll k = ((a + i) / gc) * ((b + i) / gc) * gc;
                    // cout<<gc<<" ";
                    ans = min(ans,k);
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}