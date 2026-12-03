#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int cid;ll a,b;
void work(){
    cin>>a>>b;
    if(b<a)swap(a,b);
    vector<ll>dc;
    for(ll i=1;i*i<=b-a;i++)if((b-a)%i==0){
        dc.push_back(i);
        if(i*i!=b-a)dc.push_back((b-a)/i);
    }
    ll ans=a*b/__gcd(a,b);
    for(auto v:dc){
        ll x=(a+v-1)/v*v-a;
        ans=min(ans,(a+x)*(b+x)/v);
    }cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;for(cin>>cid>>T;T--;)work();
    cout.flush();
    return 0;
}