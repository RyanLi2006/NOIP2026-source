#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+10;
const ll inf=1e18,mod=1e9+7;
ll n,p,ans=0,a[N],pw[N],sum[N][N],dp[N][N],f[N],res[N];
ll qp(ll n,ll k){
    ll sum=1;
    while(k){
        if(k&1) sum=sum*n%mod;
        n=n*n%mod;
        k>>=1;
    }
    return sum;
}
void dfs(int num){
    num++;
    if(num>n){
        int flag=1;
        for(int i=1;i<=n;i++){
            if(res[i]==0&&a[i]!=0) flag=0;
            else if(res[i]<i){
                for(int j=1;j<i;j++){
                    if(res[j]>=i){
                        flag=0;
                    }
                }
            }
        }
        if(flag==0) return;
        ll sum=0;
        for(int i=1;i<=n;i++){
            sum=sum+res[i];
        }
        ans=(ans+qp(p,sum))%mod;
        cout<<sum<<" ";
        return;
    }
    for(int i=0;i<=n;i++){
        res[num]=i;
        dfs(num);
        res[num]=0;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=0;i<=n;i++) sum[0][i]=1;
        pw[0]=1;
        for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(j<i){
                    dp[i][j]=(sum[i-1][i-1])*pw[j]%mod;
                }
                else if(j>=i){
                    dp[i][j]=sum[i-1][n]*pw[j]%mod;
                }
            }
            sum[i][0]=dp[i][0];
            for(int j=1;j<=n;j++) sum[i][j]=(sum[i][j-1]+dp[i][j])%mod;
        }
        cout<<sum[n][n]<<"\n";
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++) dp[i][j]=sum[i][j]=0;
            pw[i]=0;f[i]=0;
        }
    }
    return 0;
}
