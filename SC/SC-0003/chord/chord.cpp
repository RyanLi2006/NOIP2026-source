#include<bits/stdc++.h>
#define rep(i,a,b) for(auto i=a;i<b;++i)
using namespace std;
ifstream inf("chord.in");
ofstream ouf("chord.out");
using lint=long long;
int main(){
    ios::sync_with_stdio(false),inf.tie(nullptr);
    int c,T;inf>>c>>T;
    while(T--) []{
        lint a,b;inf>>a>>b;
        if(a==b) return ouf<<a<<'\n',void();
        vector<lint> fctrs;
        const auto gap=abs(a-b);
        for(auto x=1ll;x*x<gap+1;++x) if(!(gap%x)){
            fctrs.emplace_back(x);
            fctrs.emplace_back(gap/x);
        }
        auto ans=a*b;
        for(auto&w:fctrs){
            const auto am=a%w,bm=b%w;
            const auto aw=(am?w-am:0),bw=(bm?w-bm:0);
            ans=min(ans,(a+aw)*(b+bw)/w);
        }
        ouf<<ans<<'\n';
    }();
    return 0;
}