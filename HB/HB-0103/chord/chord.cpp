#include<bits/stdc++.h>
using namespace std;
#define il inline
typedef long long ll;
il ll read(){
    ll x=0,f=1;char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        ll a=read(),b=read();
        if(a<b) swap(a,b);
        ll d=a-b;
        if(d==0){
            printf("%lld\n",a);
            continue;
        }
        if(b==1){
            printf("%lld\n",a);
            continue;
        }
        int m=__gcd(a,b);
        if(d==m){
            ll ans=1ll*a*b/m;
            printf("%lld\n",ans);
            continue;
        }
        int res=1;
        if(d>=b){
            for(int i=2;i<=1000000;++i){
                if(d%i) continue;
                ll n=d/i;
                if(n>=b) res=i;
                else break;
            }
            printf("%lld\n",1ll*d/res*(res+1));
        }
        else{
            for(int i=2;i<=1000000;++i){
                ll n=d*i;
                if(n>=b) {res=i;break;}
            }
            printf("%lld\n",1ll*d*res*(res+1));
        }
    }
    return 0;
}