#include<bits/stdc++.h>
#define rep(i,a,b) for(auto i=a;i<b;++i)
using namespace std;
ifstream inf("brave.in");
ofstream ouf("brave.out");
using lint=long long;
int main(){
    ios::sync_with_stdio(false),inf.tie(nullptr);
    int c,T;inf>>c>>T;
    while(T--) []{
        int n,q;inf>>n>>q;
        vector<lint> a(n);
        for(auto&x:a) inf>>x;
        vector<lint> p(n);
        for(auto&x:p) inf>>x; 
        auto pre=a;
        rep(i,1,n) pre[i]+=pre[i-1];
        vector<vector<int>> blf(n),brg(n);
        vector<int> stk;
        rep(i,0,n){
            while((!stk.empty())&&(!(pre[i]<pre[stk.back()]+a[stk.back()]))) stk.pop_back();
            if(!stk.empty()){
                blf[i]=blf[stk.back()];
                blf[i].emplace_back(stk.back());
            }
            // rep(p,0,i) blf[i].emplace_back(p);
            // while((!stk.empty())&&pre[i]+a[i]>pre[stk.back()]+a[stk.back()]-1) stk.pop_back();
            stk.emplace_back(i);
        }
        stk.clear();
        for(auto i=n-1;~i;--i){
            while((!stk.empty())&&(!(-(i?pre[i-1]:0)<a[stk.back()]-pre[stk.back()-1]))) stk.pop_back();
            if(!stk.empty()){
                brg[i]=brg[stk.back()];
                brg[i].emplace_back(stk.back());
            }
            // reverse(brg[i].begin(),brg[i].end());
            // rep(p,i+1,n) brg[i].emplace_back(p);
            // if(i) while((!stk.empty())&&a[i]-pre[i-1]>a[stk.back()]-pre[stk.back()-1]) stk.pop_back();
            stk.emplace_back(i);
        }
        for(auto&x:brg) reverse(x.begin(),x.end());
        rep(c,0,q) [&]{
            lint att,b,t;inf>>att>>b>>t;
            auto z=lower_bound(p.begin(),p.end(),b)-p.begin();
            auto sl=-1,sr=-1,pos=-1;
            auto dir=true;
            if(z==p.size()) return ouf<<att<<' ',void();
            if(a[z]<att+1){
                if(p[z]-b>t) return ouf<<att<<' ',void();
                sl=z;
                sr=z;
                pos=z;
                t-=(p[z]-b);
            }else if(z&&a[z-1]<att+1){
                if((p[z]-b)+(p[z]-p[z-1])>t) return ouf<<att<<' ',void();
                sl=z-1;
                sr=z-1;
                pos=z-1;
                dir=false;
                t-=((p[z]-b)+(p[z]-p[z-1]));
            }else return ouf<<att<<' ',void();
            rep(c,0,50){
                if(dir){
                    // const auto nx=lower_bound(brg[sl].begin(),brg[sl].end(),pos)-brg[sl].begin();
                    // brg[sl].clear();
                    // rep(i,sl+1,n) brg[sl].emplace_back(i);
                    auto nx=(int)(brg[sl].size());
                    rep(i,0,(int)(brg[sl].size())) if(brg[sl][i]>sr&&pre[brg[sl][i]-1]-(sl?pre[sl-1]:0)+att<a[brg[sl][i]]){
                        nx=i;
                        break;
                    }
                    if(nx==brg[sl].size()||(p[brg[sl][nx]]-p[pos]>t)){
                        const auto dt=upper_bound(p.begin(),p.end(),p[pos]+t)-p.begin()-1;
                        sr=max<int>(sr,dt);
                        break;
                    }
                    t-=(p[brg[sl][nx]]-p[pos]+p[brg[sl][nx]]-p[brg[sl][nx]-1]);
                    pos=sr=brg[sl][nx]-1;
                    if(t<0) break;
                    dir^=true;
                }else{
                    // const auto lx=lower_bound(blf[sr].begin(),blf[sr].end(),pos)-blf[sr].begin();
                    // blf[sr].clear();
                    // rep(i,0,sr) blf[sr].emplace_back(i);
                    // reverse(blf[sr].begin(),blf[sr].end());
                    auto lx=0;
                    for(auto i=(int)(blf[sr].size())-1;~i;--i) if(blf[sr][i]<sl&&pre[sr]-pre[blf[sr][i]]+att<a[blf[sr][i]]){
                        lx=i+1;
                        break;
                    }
                    if((!lx)||(p[pos]-p[blf[sr][lx-1]]>t)){
                        const auto dt=lower_bound(p.begin(),p.end(),p[pos]-t)-p.begin();
                        sl=min<int>(sl,dt);
                        break;
                    }
                    t-=(p[pos]-p[blf[sr][lx-1]]+p[blf[sr][lx-1]+1]-p[blf[sr][lx-1]]);
                    pos=sl=blf[sr][lx-1]+1;
                    if(t<0) break;
                    dir^=true;
                }
                // cerr<<sl<<' '<<sr<<' '<<t<<'\n';
            }
            ouf<<att+pre[sr]-(sl?pre[sl-1]:0)<<' ';
        }();
        ouf<<'\n';
    }();
    return 0;
}