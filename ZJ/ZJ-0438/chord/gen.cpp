#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=1e5+5;
mt19937_64 f(chrono::steady_clock::now().time_since_epoch().count());
ll rd(ll l,ll r){return f()%(r-l+1)+l;}
void _main(){
    // ll x=rd(1,5e8);
    // cout<<x<<' '<<x*2+1<<'\n';
    cout<<rd(1,1e9)<<' '<<rd(1,1e9)<<'\n';
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("gen.in","r",stdin);
    freopen("gen.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c=0,t=100;cout<<c<<' '<<t<<'\n';
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ gen.cpp -o gen -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ gen.cpp -o gen -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ gen.cpp -o gen -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ gen.cpp -o gen -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -g
*/