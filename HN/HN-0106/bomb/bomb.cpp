#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
const int mod=1e9+7;
int C,T;
int n,p,a[N],fac[N],inv[N];
int flag1=1,flag2=1;
int c(int n,int m){
    return fac[n]*inv[n-m]%mod*inv[m]%mod;
}
int qpow(int x,int y){
    int res=1;
    while(y){
        if((y&1)) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        if(a[i]!=0) flag1=0;
        if(a[i]!=i) flag2=0;
        cin>>a[i];
    }
    if(flag1){
        int ans=0;
        for(int i=0;i<=n*n;i++) ans=(ans+c(i+n-1,n-1)*qpow(p,i)%mod)%mod;
        cout<<ans<<"\n";
        return;
    }
    return;
}
signed main(){
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
    fac[0]=inv[0]=1;
    for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2);
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}