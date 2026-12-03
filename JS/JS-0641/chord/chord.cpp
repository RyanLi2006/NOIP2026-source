#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ui=unsigned int;
using ull=unsigned long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;
#define pb push_back
#define fs first
#define sc second
inline ll lcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}
inline ll calc(ll &a,ll &b,ll p){
    ll x=(p-(a%p))%p;
    return lcm(a+x,b+x);
}
void solve(){
    ll a,b;
    scanf("%lld%lld",&a,&b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a>b)swap(a,b);
    ll dif=b-a;
    ll ans=0x3f3f3f3f3f3f3f3f;
    for(ll p=1;p*p<=dif;p++){
        if(dif%p==0){
            ans=min(ans,calc(a,b,p));
            ans=min(ans,calc(a,b,dif/p));
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)solve();
}
/*
g++ -g template.cpp -o test -O2 -fsanitize=undefined,address
*/
