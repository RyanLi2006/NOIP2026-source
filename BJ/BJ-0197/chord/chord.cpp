#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,ans;
void CHECK(ll x){
    // gcd(a+t,b+t)=x
    ll t;
    if(b%x==0) t=0;
    else t=(x-(b%x));
    ans=min(ans,(b+t)/x*(a+t));
}
void solve(){
    ans=1e18;
    scanf("%lld%lld",&a,&b);
    if(a<b) swap(a,b);
    // a=b -> t=0 -> ans=a
    if(a==b){printf("%lld\n",a);return;}
    for(int i=1;i*i<=(a-b);i++){
        if((a-b)%i==0){
            CHECK(i);
            CHECK((a-b)/i);
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--) solve();
    return 0;
}