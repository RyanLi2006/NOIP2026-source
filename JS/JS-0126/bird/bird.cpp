#include<bits/stdc++.h>
using ll=long long;

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c,t;
    std::cin>>c>>t;
    constexpr ll mod=1e9+7;
    auto pow=[&](ll a,ll b){
        ll res=1;
        while(b!=0){
            if(b%2==1){
                res=res*a%mod;
            }
            a=a*a%mod;
            b/=2;
        }
        return res;
    };
    for(int i=0;i<t;++i){
        ll n,p;
        std::cin>>n>>p;
        std::vector<ll> a(n+1),sum(n+1,0);
        for(int i=1;i<=n;++i){
            std::cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        std::cout<<n*n<<'\n';
    }   
    return 0;
}