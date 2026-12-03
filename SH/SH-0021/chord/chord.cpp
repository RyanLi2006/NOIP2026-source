#include<bits/stdc++.h>
using namespace std;

template<typename T>
void read(T &a){
    a=0;char c;int f=1;
    while(!isdigit(c=getchar()))if(c=='-')f=-1;
    do a=a*10+c-'0';
    while(isdigit(c=getchar()));
    a*=f;
}
int C;
typedef long long ll;
namespace ZZOI{
void init(){

}
void main(){
    ll a,b;read(a),read(b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    ll x=llabs(a-b);
    ll ans=a*b/__gcd(a,b);
    auto solve=[&](ll d){
        ll x=(a+d-1)/d*d-a;
        // assert((a+x)%d==0);
        // assert((b+x)%d==0);
        ans=min(ans,(a+x)*(b+x)/d);
    };
    for(ll i=1;i*i<=x;++i)
        if(x%i==0)
            solve(i),solve(x/i);
    printf("%lld\n",ans);
}
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T=1;cin>>C>>T;
    while(T--)ZZOI::main();
    return 0;
}