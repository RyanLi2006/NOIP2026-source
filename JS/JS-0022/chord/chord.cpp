#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define debug(...) fprintf(stderr,__VA_ARGS__)

void solve(){
    ll a,b;
    scanf("%lld%lld",&a,&b);
    ll d=abs(a-b);
    if(d==0)return printf("%lld\n",a),void();
    ll ans=a*b/__gcd(a,b);
    auto check=[&](ll v){
        ll x=(a+v-1)/v*v-a;
        ans=min(ans,(a+x)*(b+x)/v);
    };
    for(ll f=1;f*f<=d;f++)if(d%f==0){
        check(f);if(f*f!=d)check(d/f);
    }
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    scanf("%*d%d",&t);
    while(t--)solve();
    return 0;
}