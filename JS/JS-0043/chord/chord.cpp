#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//grandmaster Cubber bless me
//International grandmaster zheng_iii bless me
//International grandmaster cdx123456 bless me
typedef long long ll;
const ll maxn=1e18+7;
ll test_c,T,a,b;
ll calc(ll w){
    ll aa=((a-1)/w+1)*w;
    ll bb=((b-1)/w+1)*w;
    ll ret=aa*bb/(std::__gcd(aa,bb));
    return ret;
}
void SOLVE(){
    std::cin>>a>>b;
    if(a>b)std::swap(a,b);
    if(a==b){
        std::cout<<b<<"\n";
        return ;
    }
    ll ans=maxn;
    for(ll i=1;i*i<=b-a;i++){
        if((b-a)%i==0){
            ans=std::min(ans,calc(i));
            ans=std::min(ans,calc((b-a)/i));
        }
    }
    std::cout<<ans<<"\n";
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    std::cin>>test_c>>T;
    while(T--)SOLVE();
    return 0;
}
