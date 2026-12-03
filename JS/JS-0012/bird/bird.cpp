#include <bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int a[5005],dp[5005],pw[5005],pw2[5005],n,p,tr[5005],L[5005],R[5005],Ls[5005],Rs[5005],inv;
int res[5005],resL[5005],resR[5005],TR[5005],TL[5005];
int qpow(int x){
    if(x==-1)return inv;
    return 1ll*pw2[x/n]*pw[x%n]%mod;
}
int ksm(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=1ll*ans*a%mod;
        }
        a=1ll*a*a%mod;
        b>>=1;
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        inv=ksm(p,mod-2);
        pw[0]=pw2[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pw[i]=1ll*pw[i-1]*p%mod;
        }
        for(int i=1;i<=n;i++){
            pw2[i]=1ll*pw2[i-1]*pw[n]%mod;
        }
        L[0]=R[0]=1;
        Ls[0]=Rs[0]=1;
        for(int i=1;i<=n;i++){
            L[i]=1ll*Ls[i-1]*qpow(i)%mod;
            R[i]=1ll*Rs[i-1]*qpow(i)%mod;
            Ls[i]=Rs[i]=0;
            for(int j=1;j<=i;j++){
                Ls[i]=(Ls[i]+1ll*Ls[i-j]*L[j]%mod*qpow((i-j)*(j-1)-1))%mod;
                Rs[i]=(Rs[i]+1ll*Rs[i-j]*R[j]%mod*qpow((i-j)*j+i-j+1))%mod;
            }
        }
        for(int i=1;i<=n;i++){
            tr[i]=0;
            for(int j=0;j<i;j++){
                tr[i]=(tr[i]+1ll*Ls[j]*Rs[i-1-j]%mod*qpow((i-j)*(j+1)))%mod;
            }
        }
        resL[1]=resR[1]=p;
        for(int i=2;i<=n;i++){
            for(int j=1;j<i;j++){
                resL[i]=(resL[i]+1ll*resL[j]*Ls[i-j-1]%mod*qpow(j+max(0,i-j-2)*j))%mod;
                resR[i]=(resR[i]+1ll*resL[j]*Ls[i-j-1]%mod*qpow(i+j+j*(i-j-1)))%mod;
                resL[i]=(resL[i]+1ll*resR[j]*Rs[i-j-1]%mod*qpow(i-j+(i-j-1)*j))%mod;
                resR[i]=(resR[i]+1ll*resR[j]*Rs[i-j-1]%mod*qpow(i-j-1+i-j+j*(i-j)))%mod;
            }
        }
        for(int i=1;i<=n;i++){
            res[i]=(resL[i]+resR[i]+1ll*mod-tr[i])%mod;
        }
        dp[0]=1;
        for(int i=1;i<=n;i++){
            dp[i]=dp[i-1];
            for(int j=0;j<i;j++){
                dp[i]=(dp[i]+1ll*dp[j]*res[i-j]%mod*qpow(j*(i-j)))%mod;
            }
        }
        cout<<dp[n]<<'\n';
    }
    return 0;
}