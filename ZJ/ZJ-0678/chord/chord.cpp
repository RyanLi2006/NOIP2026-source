#include<bits/stdc++.h>
#define rep(i,l,r) for(int qwp=r,i=l;i<=qwp;i++)
#define per(i,r,l) for(int qwp=l,i=r;i>=qwp;i--)
using namespace std;
using ll=long long;
constexpr ll llinf=3e18;
ll a,b,ans,t;
inline void work(ll g){
    ll x=(b+g-1)/g*g-b;
    ans=min(ans,(a+x)*(b+x)/g);
}
void slv(){
    cin>>a>>b;if(a>b)swap(a,b);
    if(a==b)return cout<<a<<'\n',void();
    ans=llinf,t=b-a;
    for(ll g=1;g*g<=t;g++)
    if(t%g==0)work(g),work(t/g);
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin)-freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int csi,T;cin>>csi>>T;while(T--)slv();
    return 0;
}
/*
ulimit -v 1048576;ulimit -s 1048576
g++ -O2 -std=c++14 -static chord.cpp -o %;size %;time ./%
ulimit -s 1048576
g++ -O2 -std=c++14 -fsanitize=address,leak,undefined chord.cpp -o %;size %;time ./%
*/