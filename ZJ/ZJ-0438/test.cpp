#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=1e5+5,mod=998244353;
mt19937 f(chrono::steady_clock::now().time_since_epoch().count());
int rd(int l,int r){return f()%(r-l+1)+l;}
void _main(){
    ll ans=1;
    for(int i=1;i<=100000000;i++)ans=ans*rd(1,i)%mod;
    cout<<ans<<'\n';
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("test.in","r",stdin);
    freopen("test.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ test.cpp -o test -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ test.cpp -o test -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ test.cpp -o test -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ test.cpp -o test -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -g
*/