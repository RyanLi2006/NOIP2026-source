#include<bits/stdc++.h>
#define MOD 1000000007
#define int long long
#define REP(i,a,n) for(int i=(a);i<(int)(n);++i)
#define pb push_back
#define all(v) v.begin(),v.end()
#define pii pair<int,int>
#define over(x) {cout<<x<<'\n';return;}
using namespace std;
int qpow(int a,int b,int m=MOD){
    int res=1;a%=m;
    while(b)res=b&1? res*a%m:res,b>>=1,a=a*a%m;
    return res;
}
int fac[1000005],inv[1000005];
void init(int n){
    fac[0]=inv[0]=inv[1]=1;
    REP(i,1,n+1)fac[i]=fac[i-1]*i%MOD;
    inv[n]=qpow(fac[n],MOD-2);
    for(int i=n-1;i;--i)inv[i]=inv[i+1]*(i+1)%MOD;
}
int n,A;
int a[5005];
// int f[5005][5005],g[5005];
int F[5005];
int pw[25000005];
void Main(){
    cin>>n>>A;
    pw[0]=1;
    REP(i,0,n*n)pw[i+1]=pw[i]*A%MOD;
    REP(i,0,n)cin>>a[i];
    F[0]=1;
    vector<int>G(n+1,0),H(n+1,0),f(n+1,0),ff(n+1,0);
    vector<int>g(n+1,0),g2(n+1,0);
    vector<int>s(n+1,0);
    REP(i,0,n)s[i+1]=(s[i]+pw[i])%MOD;
    REP(i,1,n+1){
        F[i]=F[i-1]*(s[i]+s[i+1]-s[1])-(i>=2? F[i-2]*(s[i]-s[1])%MOD*(s[i]-s[1]):0)%MOD;
        F[i]%=MOD;
        if(i==1)F[i]=1;
        int sum=0;
        REP(j,1,i){
            (G[i]-=ff[j]*g[i-j]%MOD*pw[j*(i-j)])%=MOD;
            (G[i]+=G[j]*H[i-j]%MOD*pw[j*(i-j)])%=MOD;
            // REP(l,1,i-j+1){
                // (G[i]-=g[j]*g[l]%MOD*F[i-j-l])%=MOD;
            // }
            // sum+=G[j]*H[i-j];
            // G[i]+=G[j]*H[i-j];
        }
        if(i==1)G[i]=0;
        G[i]=F[i]-G[i];
        H[i]=G[i];
        REP(j,1,i)(H[i]+=H[j]*G[i-j]%MOD*pw[j*(i-j)])%=MOD;
        F[i]=H[i];
        g[i]=F[i]-s[i]*F[i-1];g[i]%=MOD;
        // g2[i]=F[i]-(s[i+1]-s[1])*F[i-1];g[i]%=MOD;
        REP(l,1,i)(g[i]-=F[l]*g[i-l]%MOD*pw[l*(i-l)])%=MOD;
        REP(j,1,i+1)(ff[i]+=g[j]*F[i-j]%MOD*pw[(i-j)*j])%=MOD;
        // cout<<F[i]<<' '<<G[i]<<endl;
    }
    vector<int>dp(n+1,0);dp[0]=1;
    REP(i,1,n+1){
        dp[i]=dp[i-1]+H[i];
        REP(j,0,i){
            (dp[i]+=dp[j]*(H[i-j-1])%MOD*pw[(j+1)*(i-j)])%=MOD;
        }
    }
    over(dp[n])
}
signed main(){
    init(10000);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int tc=1;
    cin>>tc>>tc;
    while(tc--)Main();
    return 0;
}