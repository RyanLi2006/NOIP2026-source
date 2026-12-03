#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
ll a,b;
ll getans(ll x){
    if(a%x==0) return a*b/x;
    ll need=x-(a%x);
    ll ta=a+need,tb=b+need;
    return ta*tb/x;
}
void sol(){
    scanf("%lld%lld",&a,&b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a<b) swap(a,b);
    ll cha=a-b,ans=LLONG_MAX;
    for(ll i=1;i*i<=cha;i++){
        if(cha%i==0){
            ans=min(ans,getans(i));
            ll j=cha/i;
            if(i!=j) ans=min(ans,getans(j));
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--) sol();
    return 0;
}
