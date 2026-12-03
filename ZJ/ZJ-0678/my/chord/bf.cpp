#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
using ll=long long;
constexpr ll llinf=3e18;
inline ll lcm(ll x,ll y){return x/__gcd(x,y)*y;}
ll a,b,ans;
void slv(){
    cin>>a>>b,ans=llinf;
    rep(x,0,114514)ans=min(ans,lcm(a+x,b+x));
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin)-freopen("chord.ans","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int csi,T;cin>>csi>>T;while(T--)slv();
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static bf.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined bf.cpp -o %;size %;time ./%
*/