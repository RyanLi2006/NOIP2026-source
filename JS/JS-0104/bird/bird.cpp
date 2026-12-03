#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
ll n,p,t,c,a[N];
ll qpow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
        while(t--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
        }
    }
}
