#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
const int maxn = 5014;
int a[maxn];
int n,p;
int dp[maxn];//长度为 len 的可以消空的方案和
int f[maxn][maxn];//f[i][j] 表示当前考虑到位置 i，位置 i-1 出发的极长 # 号长度为 j
int g[maxn][2];
//还没计算位置 i 的贡献
int pre[maxn];
int w[maxn*maxn];
int F[maxn][maxn];
int G[maxn][maxn];
//对整个原序列考察答案，要求非 # 号位置 a_i=b_i
void work(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    w[0]=1;
    for(int i=1;i<=n*n;i++) w[i]=w[i-1]*p%mod;
    pre[0]=w[0];
    for(int i=1;i<=n;i++){
        pre[i]=(pre[i-1]+w[i])%mod;
    }
    dp[0]=1;
    for(int i=1;i<=n;i++){
        //位置 i 是正常字符
        for(int j=0;j<=i-1;j++){
            //位置 i-j-1 是上一个正常字符
            int p=i-j-1;
            if(p==0){
                f[i][j]=(f[i][j]+dp[j])%mod;
            }else{
                int c=(pre[n]+mod-pre[i-1])%mod;
                int v=(g[p][0]*c+g[p][1])%mod;
                f[i][j]=(f[i][j]+dp[j]*v%mod*w[p*j])%mod;
            }
            //贡献到 dp[i]
            int c=pre[i];
            c=(c+mod-pre[i-j-1])%mod;
            c=(pre[n]+mod-c)%mod;
            dp[i]=(dp[i]+f[i][j]*c)%mod;
            g[i][0]=(g[i][0]+f[i][j])%mod;
            g[i][1]=(g[i][1]+f[i][j]*pre[i-j-1])%mod;
        }
        //位置 i 上是 #
        for(int j=1;j<=i-1;j++){
            //j 个 # 号
            int p=i-j;
            int c=(pre[n]+mod-pre[i])%mod;
            int v=(g[p][0]*c+g[p][1])%mod;
            dp[i]=(dp[i]+dp[j]*w[p*j]%mod*v)%mod;
        }
        //dp[i] 是不能消空的，用总体减去这个
        int sum=1;
        for(int j=1;j<=i;j++) sum=sum*pre[n]%mod;
        dp[i]=(sum+mod-dp[i])%mod;
    }
    //计算原问题的答案，计算不合法的序列有个额外条件就是 存在 a_i!=b_i
    //先计算不要求 a_i!=b_i 的答案，也就是 (pre[n])^n-dp[n]
    int sum=1;
    for(int i=1;i<=n;i++) sum=sum*pre[n]%mod;
    int ans=(sum+mod-dp[n])%mod;
    //再减去所有非 # 号位置均有 a_i=b_i 并且依然无法消空的
    for(int i=1;i<=n;i++){
        //位置 i 是正常字符
        for(int j=0;j<=i-1;j++){
            //位置 i-j-1 是上一个正常字符
            int p=i-j-1;
            if(p==0){
                F[i][j]=(F[i][j]+dp[j])%mod;
            }else{
                if(a[p]<i){
                    if(p-a[p]-1>=0){
                        int v=G[p][p-a[p]-1];
                        //a[p]>=0 p-a[p]-1 <= p-1
                        F[i][j]=(F[i][j]+dp[j]*w[p*j]%mod*v%mod*w[a[p]])%mod;
                    }
                }else{
                    F[i][j]=(F[i][j]+dp[j]*w[p*j]%mod*G[p][p-1]%mod*w[a[p]])%mod;
                }
            }
            G[i][j]=F[i][j];
            if(j>0){
                G[i][j]+=G[i][j-1];
                if(G[i][j]>=mod) G[i][j]-=mod;
            }
            //贡献到 n
            if(i==n){
                if(a[i]<i-j){
                    ans=(ans+mod-F[i][j]*w[a[i]]%mod)%mod;
                }
            }
        }
    }
    //位置 n 是 # 号
    for(int j=1;j<n;j++){
        int p=n-j;
        //p 是上一个非 # 号位置
        for(int k=0;k<p;k++){
            if(a[p]<p-k){
                ans=(ans+mod-F[p][k]*w[a[p]]%mod*dp[j]%mod*w[p*j]%mod)%mod;
            }
        }
    }
    sum=1;
    for(int i=1;i<=n;i++) sum=sum*pre[n]%mod;
    ans=(sum+mod-ans)%mod;
    cout<<ans<<"\n";
    for(int i=0;i<=n;i++){
        a[i]=dp[i]=pre[i]=g[i][0]=g[i][1]=0;
        for(int j=0;j<=n;j++){
            f[i][j]=0;
            F[i][j]=0;
            G[i][j]=0;
        }
    }
    for(int i=0;i<=n*n;i++) w[i]=0;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}