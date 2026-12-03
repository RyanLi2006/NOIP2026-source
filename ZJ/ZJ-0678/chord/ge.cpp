#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
#define TIME chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now().time_since_epoch()).count()
using namespace std;
mt19937 rng(TIME);
inline int RND(int l,int r){return l+rng()%(r-l+1);}
int main(){
    [[maybe_unused]]auto E1=freopen("chord.in","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T=RND(1,5);cout<<0<<' '<<T<<'\n';
    while(T--)cout<<RND(1,1024)<<' '<<RND(1,1024)<<'\n';
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static ge.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined ge.cpp -o %;size %;time ./%
*/