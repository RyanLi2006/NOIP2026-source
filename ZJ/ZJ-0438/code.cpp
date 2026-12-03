#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=1e5+5;

void _main(){

}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("code.in","r",stdin);
    freopen("code.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ code.cpp -o code -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ code.cpp -o code -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ code.cpp -o code -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ code.cpp -o code -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -g
*/