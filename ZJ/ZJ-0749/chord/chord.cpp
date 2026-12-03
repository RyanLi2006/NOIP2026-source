#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define For(i,a,b) for(long long i=(a);i<=(b);++i)
#define Rof(i,a,b) for(long long i=(a);i>=(b);--i)

namespace LUCKY{

ll lcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}

ll a,b,k,ans;

void calc(ll a,ll b,ll i){
    ll t=i-b%i;
    ll res=lcm(a+t,b+t);
    // cerr<<a<<' '<<b<<' '<<i<<' '<<t<<' '<<res<<endl;
    if(res<ans) ans=res,k=t;
}

void OvO(){
    cin>>a>>b;
    if(a<b) swap(a,b);
    ans=lcm(a,b);
    ll x=a-b;
    for(ll i=1;i*i<=x;++i){
        if(x%i) continue;
        calc(a,b,i);
        calc(a,b,x/i);
    } cout<<ans<<endl;
}

}

int c,t;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
        LUCKY::OvO();
    return 0;
}

/*

g++ chord.cpp -o chord -std=c++14 -O2 -static -Wall -Wextra | ./chord

./chord

0 1
4 13

*/
