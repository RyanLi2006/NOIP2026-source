#include<bits/stdc++.h>
#define rep(i,a,b) for(auto i=a;i<b;++i)
using namespace std;
ifstream inf("bird.in");
ofstream ouf("bird.out");
using lint=long long;
static constexpr auto MOD=(int)(1e9+7);
int main(){
    ios::sync_with_stdio(false),inf.tie(nullptr);
    int c,T;inf>>c>>T;
    while(T--) []{
        int n;lint p;inf>>n>>p;
        vector<int> a(n);
        for(auto&x:a) inf>>x,--x;
        set<vector<int>> vis;
        auto ans=0ll;
        auto dfs=[&](auto __self,vector<int> cur){
            if(vis.count(cur)) return;
            vis.emplace(cur);
            auto pw=1ll;
            for(auto&z:cur) rep(i,0,z+1) (pw*=p)%=MOD;
            (ans+=pw)%=MOD;
            rep(i,0,n) rep(l,0,i+1) rep(r,i,n){
                auto ncur=cur;
                rep(p,l,r+1) ncur[p]=i; 
                __self(__self,ncur);
            }
        };
        dfs(dfs,a);
        ouf<<ans<<'\n';
    }();
    return 0;
}