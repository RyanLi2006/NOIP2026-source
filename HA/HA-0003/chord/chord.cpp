#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
    ll n=0; int f=1;
    char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1; c=getchar();}
    while(c>='0'&&c<='9') n=n*10+c-'0',c=getchar();
    return n*f;
}
ll a,b,d;
ll ans;
inline ll f(ll x,ll y) {return x*y/__gcd(x,y);}
inline void chk(ll x){
    ll v=(x-a%x)%x;
    ans=min(ans,f(a+v,b+v));
}
void solve(){
    a=read(),b=read();
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a>b) swap(a,b);
    d=b-a;
    ans=f(a,b);
    for(ll x=1;x*x<=d;x++){
        if(d%x==0){
            chk(x),chk(d/x);
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int cid=read();
    int T=read();
    while(T--) solve();

    return 0;
}