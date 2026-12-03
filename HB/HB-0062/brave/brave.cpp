#include<bits/stdc++.h>
#include<bits/extc++.h>
#define int long long
#define fi first
#define se second
using std::cin;
using std::cout;
using std::cerr;
template<typename T>using vec = std::vector<T>;
template<typename T>using vec2 = vec<vec<T>>;
using pii = std::pair<int,int>;
using str = std::string;
template<typename K,typename V,class Func>using unordered_map = __gnu_pbds::gp_hash_table<K,V,Func>;
void solve(){
    int n,q;
    cin>>n>>q;
    vec<int>a(n+1),x(n+1);
    for(int i=1;i<=n;++i)cin>>a[i];
    for(int i=1;i<=n;++i)cin>>x[i];
    std::map<int,int> mp;
    for(int i=1;i<=n;++i)mp[x[i]] = a[i];
    mp.insert({INT_MIN,0}),mp.insert({INT_MAX,0});
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int f = 1,pos = y,time = r;
        while(time>0){
            if(f==1){
                auto nxt = mp.upper_bound(pos);
                time-=nxt->fi - pos;
                if(b >= nxt->se)b += nxt->se,mp.erase(nxt);
                else f = -1;
            }else{
                auto pre = std::prev(mp.lower_bound(pos));
                time-=pos - pre->fi;
                if(b >= pre->se)b += pre->se,mp.erase(pre);
                else f = 1;
            }
        }
        cout<<b<<'\n';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}