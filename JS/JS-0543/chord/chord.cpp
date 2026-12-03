#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
ll f(ll x,ll y){
    ll res=x*y/__gcd(x,y);
    return res;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--){
        ll a,b; cin>>a>>b;
        ll mn=1e18;
        for(ll i=0;i<=1000000;i++){
            ll ac=a+i,bc=b+i;
            mn=min(mn,f(ac,bc));
        }cout<<mn<<endl;
    }
    return 0;
}
