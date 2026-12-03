#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5,mod=998244353;
int c,T;
ll a,b;
void solve(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    ll dt=a-b;
    if(dt==0){
        cout<<a*b/__gcd(a,b)<<"\n";
        return;
    }
    ll ans=a*b/__gcd(a,b);
    for(ll d=1;d*d<=dt;d++){
        if(dt%d==0){
            ll x=a/d;
            ll n=a-x*d;
            ans=min(ans,(a+d-n)*(b+d-n)/d);
            ll d1=dt/d;
            x=a/d1;
            n=a-x*d1;
            ans=min(ans,(a+d1-n)*(b+d1-n)/d1);
        }
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T --) solve();
    return 0;
}
/*
g++ chord.cpp -o chord
./chord

*/