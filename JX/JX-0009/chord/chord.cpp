#include<bits/stdc++.h>
#define NOIP2026 using
#define RP namespace
#define PLUSPLUS std
NOIP2026 RP PLUSPLUS;
using ll=long long;
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<(x)<<'\n';
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
inline ll rdll(){ll x=0;int f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
void solve(){
    int a=rd(),b=rd();
    ll ans=LLONG_MAX;
    if(a==b)return cout<<a<<'\n',void();
    if(a<b)swap(a,b);
    int d=a-b;
    auto check=[&](int x){
        int ta=(a+x-1)/x*x;
        int tb=(b+x-1)/x*x;
        int g=__gcd(ta,tb);
        ans=min(ans,1ll*ta*tb/g);
    };
    for(int i=1;1ll*i*i<=1ll*d;++i){
        if(d%i)continue;
        check(i);
        check(d/i);
    }cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    rd();int T=rd();
    while(T--)solve();
}