#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long c,t,n,p,ans=1,a[5010];
long long read(){
    long long x=0;char ac=getchar();
    while(ac<'0' || ac>'9') ac=getchar();
    while(ac>='0' && ac<='9') x=x*10+ac-'0',ac=getchar();
    return x;
}
long long qpow(long long r,long long k){
    long long ans=1;
    while(k){
        if(k&1) ans*=r,ans%=mod;
        r*=r,r%=mod,k>>=1;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),p=read(),ans=1;
        for(long long i=1;i<=n;i++)
            a[i]=read();
        for(long long i=1;i<=n;i++)
            if(a[i]) ans*=((qpow(p,n+1)-p+mod)%mod),ans*=qpow(p-1,mod-2),ans%=mod;
            else ans*=((qpow(p,n+1)-1+mod)%mod),ans*=qpow(p-1,mod-2),ans%=mod;
        printf("%lld\n",(ans%mod+mod)%mod);
    }
    return 0;
}