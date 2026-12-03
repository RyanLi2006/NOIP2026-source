#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
using namespace std;
using ull=unsigned long long;
template<typename T,typename K,typename H=hash<T>>
using hash_table=__gnu_pbds::gp_hash_table<T,K,H>;
constexpr int mod1=1e9+7,b1=5507,b2=998244353;
struct H1{
    size_t operator()(const vector<int>&v)const{
        ull ans=0;
        for(int i:v)ans=(ans*b1%mod1+i)%mod1;
        return size_t(ans);
    }
};
struct H2{
    size_t operator()(const vector<int>&v)const{
        ull ans=0;
        for(int i:v)ans=ans*b2+i;
        return size_t(ans);
    }
};
template<typename T1,typename T2,typename T3>
constexpr auto qpow(T1 a,T2 b,T3 mod)->decltype(a%mod){
    if(b==0)return 1%mod;
    if(a==0||a==1)return a%mod;
    decltype(a%mod) ans=1,a1=a%mod;
    while(b){
        if(b&1)ans=ans*a1%mod;
        b>>=1,a1=a1*a1%mod;
    }
    return ans;
}
inline void dfs(vector<int> v,
    hash_table<vector<int>,__gnu_pbds::null_type,H1>&vis1,
    hash_table<vector<int>,__gnu_pbds::null_type,H2>&vis2,
    long long&ans,const int p){

    /*cout<<"S";
    for(auto&i:v)cout<<i<<' ';
    cout<<'\n';*/

    if(vis1.find(v)!=vis1.end()&&vis2.find(v)!=vis2.end())
        return;
    vis1.insert(v),vis2.insert(v);
    int sum=0;
    for(auto&i:v)sum+=i;
    (ans+=qpow(1ll*p,sum,mod1))%=mod1;

    for(int i=1;i<v.size();i++){
        auto nxt=v;
        fill(nxt.begin()+1,nxt.begin()+i+1,i);
        for(int l=1;l<=i;l++){
            for(int r=i;r<v.size();r++){
                nxt[r]=i;
                if(vis1.find(nxt)!=vis1.end()&&vis2.find(nxt)!=vis2.end())
                    continue;
                dfs(nxt,vis1,vis2,ans,p);
            }
            for(int r=i;r<v.size();r++)nxt[r]=v[r];
            nxt[l]=v[l];
        }
    }
}
int main(){
    #ifndef PSD
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif // PSD
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p;
        cin>>n>>p;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++)cin>>a[i];
        long long ans=0;
        hash_table<vector<int>,__gnu_pbds::null_type,H1> vis1;
        hash_table<vector<int>,__gnu_pbds::null_type,H2> vis2;
        dfs(a,vis1,vis2,ans,p);
        cout<<ans<<'\n';
    }
    return 0;
}
