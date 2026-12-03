#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=1e5+5;
ll a,b,x;
ll lcm(ll x,ll y){return x/__gcd(x,y)*y;}
void _main(){
    cin>>a>>b;
    if(a==b)return cout<<a<<'\n',void();
    if(a>b)swap(a,b);
    ll ans=1e18;
    for(int i=1;i*i<=b-a;i++)if((b-a)%i==0){
        x=i,ans=min(ans,lcm((a%x?a-a%x+x:a),(b%x?b-b%x+x:b)));
        x=(b-a)/i,ans=min(ans,lcm((a%x?a-a%x+x:a),(b%x?b-b%x+x:b)));
    }
    cout<<ans<<'\n';
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;cin>>c>>t;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ chord.cpp -o chord -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ chord.cpp -o chord -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ chord.cpp -o chord -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ chord.cpp -o chord -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -g
*/