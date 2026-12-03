#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pii pair<int,int>
using namespace std;

inline int read(){
    int x=0,f=1;char c=getchar();
    for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
    for(;'0'<=c&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
    return x*f;
}
const int N=1e5+10,mod=998244353;

void Apeiria(){
    ll a=read(),b=read(),d=abs(a-b);
    if(a==b){printf("%lld\n",a);return;}
    ll ans=a*b/__gcd(a,b);
    auto slv=[&](ll k){
        ll x=(k-a%k)%k;
        ans=min(ans,(a+x)*(b+x)/__gcd(a+x,d));
    };
    for(ll i=1;i*i<=d;i++){
        if(d%i==0) slv(i),slv(d/i);
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();int T=read();
    rep(i,1,T) Apeiria();
    return 0;
}
