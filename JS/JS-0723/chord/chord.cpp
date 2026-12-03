#include<bits/stdc++.h>
using namespace std;
using pii=pair<int,int>;
using ll=unsigned long long;
template<typename T>
constexpr T ceil(T a,T b){
    return (a+b-1)/b;
}
template<typename T>
constexpr bool isprime(T a){
    if(a<2)return false;
    for(T i=2;i*i<=a;++i)
        if(a%i==0)return false;
    return true;
}
vector<int> p;
vector<char> isp(int(sqrtl(1e9l))+5,true);
inline void init(){
    isp[0]=isp[1]=false;
    p.reserve(3500);
    int maxn=sqrtl(1e9l)+5;
    for(int i=2;i<=maxn;++i){
        if(isp[i])p.push_back(i);
        for(int j:p){
            if(1ll*i*j>maxn)break;
            isp[i*j]=false;
            if(i%j==0)break;
        }
    }
}
inline vector<pii> div(ll n){
    vector<pii> ans;
    for(int j:p){
        if(1ll*j*j>n)break;
        int cnt=0;
        while(n%j==0)n/=j,++cnt;
        if(cnt)ans.emplace_back(j,cnt);
    }
    if(n>1)ans.emplace_back(n,1);
    return ans;
}
inline void dfs(int stp,ll&ans,ll val,const ll a,const ll b,const vector<pii>&v){
    if(stp==v.size()){
        ll t=ceil(b,val)*val-b;
        ans=min(ans,ll(__int128(a+t)*(b+t)/val));
        return;
    }
    for(int i=0,mul=1;i<=v[stp].second;++i,mul*=v[stp].first)
        dfs(stp+1,ans,val*mul,a,b,v);
}
int main(){
    #ifndef PSD
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif // PSD
    cin.tie(nullptr)->sync_with_stdio(false);
    init();
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b,ans;
        cin>>a>>b,ans=a/__gcd(a,b)*b;
        if(a<b)swap(a,b);//a>=b
        dfs(0,ans,1,a,b,div(a-b));
        cout<<ans<<'\n';
    }
    return 0;
}
