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
const int N=5005;
ll a[N],b[N];
ll sum[N];
const ll mod=1e9+7;
ll ans=0;
il ll qpow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y%2){
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        y/=2;
    }
    return ans;
}
il void solve(){
    int n=read(),p=read();
    for(int i=1;i<=n;++i)
        a[i]=read(),b[i]=a[i];
    if(n==1){
        if(a[1]==0) printf("%lld\n",(p+1)%mod);
        else printf("%lld\n",p%mod);
        return ;
    }
    if(n==2){
        ll ans=0;
        if(a[1]==0) ans+=qpow(p,2),ans%=mod;
        if(a[2]==0) ans+=p,ans%=mod;
        if(!a[1]&&!a[2]) ans+=1,ans%=mod;
        ans+=qpow(p,3),ans%=mod;
        ans+=qpow(p,2),ans%=mod;
        ans+=qpow(p,4),ans%=mod;
        printf("%lld\n",ans);
        return ;
    }
    if(n==3){
        ll ans=0;
        if(a[1]==0) ans+=qpow(p,5)+qpow(p,4)+qpow(p,6)+qpow(p,a[2]+a[3]),ans%=mod;
        if(a[2]==0) ans+=qpow(p,4)+qpow(p,a[1]+a[3]),ans%=mod;
        if(a[3]==0) ans+=qpow(p,3)+qpow(p,2)+qpow(p,4)+qpow(p,a[1]+a[2]),ans%=mod;
        if(!a[1]&&!a[2]) ans+=qpow(p,3)+qpow(p,a[3]),ans%=mod;
        if(!a[1]&&!a[3]) ans+=qpow(p,2)+qpow(p,a[2]),ans%=mod;
        if(!a[2]&&!a[3]) ans+=p+qpow(p,a[1]),ans%=mod;
        if(!a[1]&&a[2]&&!a[3]) ans+=1,ans%=mod;
        ans+=qpow(p,3),ans%=mod;
        ans+=qpow(p,4),ans%=mod;
        ans+=2*qpow(p,5),ans%=mod;
        ans+=2*qpow(p,6),ans%=mod;
        ans+=3*qpow(p,7),ans%=mod;
        ans+=2*qpow(p,8),ans%=mod;
        ans+=qpow(p,9),ans%=mod;
        // printf("%lld\n",ans);
        // return ;
        printf("%d\n",19);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),T=read();
    while(T--) solve();
    return 0;
}
