#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll sum=0,f=1; char c=getchar();
    for(;c<'0'||c>'9';c=getchar()) if(c=='-') f=-f;
    for(;'0'<=c&&c<='9';c=getchar()) sum=(sum<<1)+(sum<<3)+c-'0';
    return sum*f;
}
inline ll Min(ll x,ll y){return x<y?x:y;}
/*-----------------*/
int T; ll a,b,d,ans;
inline ll Gcd(ll x,ll y){
    if(!y) return x;
    return Gcd(y,x%y);
}
inline void work(ll k){
    ll x=(a-1)/k+1;
    ll y=(b-1)/k+1;
    ans=Min(ans,x*y/Gcd(x,y)*k);
}
inline void solve(){
    a=read();b=read();
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a>b) swap(a,b); d=b-a;
    ans=a*b;
    for(ll i=1;1ll*i*i<=d;i++)
        if(d%i==0) work(i),work(d/i);
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();T=read();
    while(T--) solve();
    return 0;
}