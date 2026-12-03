#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=5e3+3,mod=1e9+7;
int n,p,a[N],pp[N],dp[1<<16];
ll qpow(ll x,int y=mod-2){
    ll ans=1;
    for(;y;y>>=1,x=x*x%mod)if(y&1)ans=ans*x%mod;
    return ans;
}
void _main(){
    cin>>n>>p;
    for(int i=pp[0]=1;i<=n+1;i++)pp[i]=1ll*pp[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    memset(dp,0,sizeof(dp));
    dp[0]=1;
    ll ans=0;
    for(int i=0;i<1<<n;i++){
        for(int l=0;l<n;l++)for(int r=l;r<n;r++)if(!(i<<1&1<<l)&&!(i&1<<r+1)){
            int x=((1<<r+1^1<<l)>>1);
            if((i|x)==i)continue;
            ll v=0;
            for(int j=l;j<r;j++)v+=pp[j+1],v>=mod&&(v-=mod);
            dp[i|x]=(dp[i|x]+dp[i]*v)%mod;
        }
        for(int j=0;j<n;j++)if(!(i>>j&1))dp[i]=1ll*dp[i]*pp[a[j+1]]%mod;
        ans+=dp[i],ans>=mod&&(ans-=mod);
    }cout<<ans<<'\n';
}
signed main(){
    clock_t _st=clock();
#ifndef LOCAL
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
#endif
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t=1;cin>>c>>t;
    while(t--)_main();
    clock_t _ed=clock();
    cerr<<(_ed-_st)*1.0/CLOCKS_PER_SEC<<'\n';
}
/*
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -O2
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -pg
g++ bird.cpp -o bird -std=c++14 -DLOCAL -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -g
*/