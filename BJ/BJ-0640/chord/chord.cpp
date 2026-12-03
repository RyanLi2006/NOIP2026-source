#include<iostream>
#include<vector>
typedef long long ll;
using namespace std;
vector<ll> aa;
ll gcd(ll x,ll y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
void fj(ll x){
    for(ll i=1;i*i<=x;i++){
        if(x%i==0){
            aa.push_back(i);
            aa.push_back(x/i);
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll C,T;
    cin>>C>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(b-a==0){
            cout<<b<<endl;
            continue;
        }
        ll ans=a/gcd(a,b)*b;
        fj(a-b);
        for(auto i:aa){
            ll x=a+i-(b%i);
            ll y=b+i-(b%i);
            ans=min(ans,x/gcd(x,y)*y);
        }
        cout<<ans<<endl;
    }
    return 0;
}