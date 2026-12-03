#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5050,mod=1e9+7;
int C,T,n,p,a[N],dp[N][400],ans;
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        memset(dp,0,sizeof(dp));
        dp[0][0]=1;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++){
            for(int k=i;k>=1;k--){
                //if(k==a[i]&&k!=i) continue;
                for(int j=k-1;j>=0;j--){
                    int len=i-j;
                    //if(k==a[j+1]&&k!=j+1) continue;
                    for(int l=0;l<=n*n;l++){
                        if(l+len*k>n*n) break;
                        dp[i][l+len*k]=(dp[i][l+len*k]+dp[j][l])%mod;
                    }
                }
            }
            for(int l=0;l<=n*n;l++){
                if(l+a[i]>n*n) break;
                if(a[i]!=i)dp[i][l+a[i]]=(dp[i][l+a[i]]+dp[i-1][l])%mod;
            }
        }
        ans=0;
        for(int i=0;i<=n*n;i++){
            ans=(ans+qpow(p,i)*dp[n][i]%mod)%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
