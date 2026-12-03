#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
typedef long long ll;
namespace Shizuru_Nakatsu{

    void init(){

    }
    ll a,b;
    ll calc(ll x){
        if(a%x!=b%x)return 1e18;
        ll c=((a+x-1)/x)*x,d=((b+x-1)/x);
        // cout<<c<<" "<<d*x<<"\n";
        return c*d;
    }
    void my_love(){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            return;
        }
        ll c=abs(a-b);
        ll ans=1e18;
        for(ll i=1;i*i<=c;i++){
            ans=min(ans,calc(i));
            ans=min(ans,calc(c/i));
        }

        cout<<ans<<"\n";
        return;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    Shizuru_Nakatsu::init();
    while(T--){
        Shizuru_Nakatsu::my_love();
    }
    return 0;
}