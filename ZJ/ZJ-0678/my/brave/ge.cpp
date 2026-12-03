#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
#define TIME chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now().time_since_epoch()).count()
using namespace std;
using ll=long long;
constexpr int N=5e5+5;
mt19937 rng(TIME);inline ll RND(ll l,ll r){return l+rng()%(r-l+1);}
int pos[N];
int main(){
    [[maybe_unused]]auto E1=freopen("brave.in","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int T=RND(1,5);cout<<0<<' '<<T<<'\n';
    while(T--){
        int n=RND(1,2000),q=RND(1,2000);cout<<n<<' '<<q<<'\n';
        rep(i,1,n)cout<<RND(1,1000000000)<<' ';cout<<'\n';
        rep(i,1,n)pos[i]=RND(-1000000000,1000000000-n);
        sort(pos+1,pos+n+1);rep(i,1,n)pos[i]+=(i-1);
        rep(i,1,n)cout<<pos[i]<<' ';cout<<'\n';
        while(q--){
            int t=RND(-1000000000,1000000000);
            while(pos[lower_bound(pos+1,pos+n+1,t)-pos]==t)t=RND(-1000000000,1000000000);
            cout<<RND(1,1000000000)<<' '<<t<<' '<<RND(1,1000000000000000)<<'\n';
        }
    }
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static ge.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined ge.cpp -o %;size %;time ./%
*/