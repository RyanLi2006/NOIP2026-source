#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
typedef long long ll;
using namespace std;
int cc,tt,n,p;
int pw[5005],a[5005];
int dp[5005][5005],fp[5005];
void sol(){
    cin>>n>>p;
    pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)dp[0][i]=pw[i];
    dp[0][0]=0;dp[0][a[0]]=0;fp[0]=pw[a[0]];
    for(int i=1;i<n;i++){
        dp[i][0]=0;
        int mul=0,mmul=fp[i-1];
        for(int j=0;j<=i;j++)mul=(mul+dp[i-1][j])%mod;
        for(int j=0;j<=n;j++)mmul=(mmul+dp[i-1][j])%mod;
        for(int j=1;j<=i;j++)dp[i][j]=0;
        for(int j=i+1;j<=n;j++){
            if(j==a[i-1])dp[i][j]=dp[i][j-1];
            else dp[i][j]=(dp[i][j-1]+dp[i-1][j])%mod;
        }
        for(int j=1;j<=n;j++)dp[i][j]=(dp[i][j]+mul+fp[i-1])%mod*pw[j]%mod;
        dp[i][i+1]=mmul*pw[i+1]%mod;
        if(a[i]>i){
            dp[i][a[i]]=0;fp[i]=mmul*pw[a[i]]%mod;
        }
        else{
            fp[i]=(mul+fp[i-1])*pw[a[i]]%mod;dp[i][a[i]]=0;
        }
    }
    int ans=fp[n-1];
    for(int i=0;i<=n;i++)ans+=dp[n-1][i];
    //for(int i=0;i<=n-1;i++){
        //cout<<fp[i]<<")";
        //for(int j=0;j<=n;j++){
            //cout<<dp[i][j]<<' ';
        //}cout<<"\n";
    //}
    cout<<ans%mod<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>cc>>tt;
    while(tt--){
        sol();
    }
    return 0;
}
