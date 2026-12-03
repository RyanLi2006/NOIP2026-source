#include <bits/stdc++.h>
using namespace std;

const int MOD=1e9+7;
const int N=500+10;
typedef long long ll;
int c,T,n,a[N];
ll p,dp[N][N*N],ans;

ll q_power(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        dp[0][0]=1;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n*n;j++){
                if(i>a[i] && j>=a[i]) dp[i][j]=(dp[i][j]+dp[i-1][j-a[i]])%MOD;
                for(int k=i;k<=n;k++){
                    if(j>=k){
                        dp[i][j]=(dp[i][j]+dp[i-1][j-k])%MOD;
                        //<<i<<' '<<j<<' '<<k<<' '<<dp[i][j]<<'\n';
                    }
                }
            }
        }
        for(int i=0;i<=n*n;i++){
            ans=(ans+q_power(p,i)%MOD*dp[n][i]%MOD)%MOD;
        }
        cout<<ans<<'\n';
    }
}
