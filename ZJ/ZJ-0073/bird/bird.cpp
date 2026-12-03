#include<bits/stdc++.h>
// #define int long long 
using namespace std;
const int N=5e2+10,RN=5e2;
const int mod=1e9+7,inf=INT_MAX/4;
bool __begin_memory=0;
int cid,T,n,p,q;
int dp[N][N][N],f[N],a[N];
bool __end_memory=0;
inline int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=1ll*res*x%mod;
        x=1ll*x*x%mod;
        y>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>p;
    for(int i=0;i<=n+1;i++){
        for(int j=0;j<=n+1;j++){
            for(int k=0;k<=n+1;k++) dp[i][j][k]=0;
        }
    }
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) dp[i][i-1][0]=1;
    for(int i=1;i<=n;i++){
        if(a[i]==0||a[i]==i) dp[i][i][0]=qpow(p,i),dp[i][i][1]=1;
        else dp[i][i][0]=qpow(p,i),dp[i][i][1]=1;
    }
    for(int len=2;len<=n;len++){
        for(int l=1;l+len-1<=n;l++){
            int r=l+len-1;
            for(int k=2;k<=len;k++){
                int tmp1=1ll*dp[l+1][r-1][k-2]*qpow(qpow(p,l),k)%mod;
                int tmp2=1ll*dp[l+1][r-1][k-2]*qpow(qpow(p,r),k)%mod;
                if(a[r]!=l||k-2>0) dp[l][r][0]+=tmp1;
                dp[l][r][0]%=mod;
                dp[l][r][0]+=tmp2;
                dp[l][r][0]%=mod;
            }
            for(int k=l;k<=r-1;k++){
                for(int t1=0;t1<=k-l+1;t1++){
                    for(int t2=0;t2<=r-k;t2++){
                        // cerr<<t1<<' '<<t2<<'\n';
                        int tmp=1ll*dp[l][k][t1]*dp[k+1][r][t2]%mod;
                        int tt=t1+t2;
                        dp[l][r][tt]+=tmp;
                        dp[l][r][tt]%=mod;
                    }
                }
            }
        }
    }
    f[0]=1;
    for(int i=1;i<=n;i++){
        f[i]=0;
        if(a[i]!=i){
            int tmp=1ll*qpow(p,a[i])*f[i-1]%mod;
            f[i]+=tmp;
            f[i]%=mod;
        }
        for(int j=1;j<=i-1;j++){
            int tmp=1ll*dp[j][i][0]*f[j-1]%mod;
            // if(a[j]==i) continue;
            f[i]+=tmp;
            f[i]%=mod;
        }
    }
    // cerr<<dp[1][1][0]<<' '<<dp[2][2][0]<<' '<<dp[1][2][0]<<'\n';
    // f[n]=dp[1][n][0];
    cout<<f[n]<<'\n';
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cerr<<"Memory: "<<1.*(&__begin_memory-&__end_memory)/1024/1024<<"MB. \n";
    cin>>cid>>T;
    while(T--){
        solve();
    }
    return 0;
}