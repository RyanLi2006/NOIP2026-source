#include<iostream>

using namespace std;
const long long mod=1e9+7;
long long ans,n,p,c,t,a[5086],aim[5086],pw[3000086];//1/0 able to extract
void check(){
    int sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    for(int i=1;i<=n;i++)if(a[i]==0&&aim[i]!=0)return;
    ans+=pw[sum];
    ans%=mod;
    return;
}
void dfs(int dep){
    if(dep==n+1){
        check();
        return;
    }
    for(int i=0;i<=n;i++){
        a[dep]=i;
        dfs(dep+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    pw[0]=1;
    cin >> c >> t;
    while(t--){
        ans=0;
        cin >> n >> p;
        pw[0]=1;
        for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
        for(int i=1;i<=n;i++)cin >> aim[i];
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
        // dp[0][0][1]=1;
        // for(int i=1;i<=n;i++){
        //     if(a[i]){

        //     }
        //     else{
        //         for(int j=1;j<=n;j++){
        //             dp[i][i][1]+=dp[i-1][j][0]*pw[i]%mod;
        //             dp[i][i][1]%=mod;
        //         }
        //         for(int j=i;j>=1;j--){
        //             dp[i][j][1]=dp[i-1][j][1]*pw[j]%mod;
        //             dp[i][j][1]%=mod;
        //         }
        //     }
            
        // }
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=n;j++){
        //         cout << dp[i][j][1] << ' ';
        //     }
        //     cout << '\n';
        // }