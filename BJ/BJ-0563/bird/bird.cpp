#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int dp[5005];
int a[5005];
int mod=1e9+7;
int fpow(int x,int y){
    int ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
int calc(int x,int l,int r){
    if(x==1)return r-l+1;
    int s=fpow(x,r+1)-fpow(x,l);
    return s*fpow(x-1,mod-2);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)dp[i]=0;
        dp[0]=1;
        for(int i=1;i<=n;i++){
            dp[i]=dp[i-1];
            for(int j=0;j<i-1;j++){
                dp[i]=(dp[i]+dp[j]*fpow(calc(p,j+1,i),(i-j)))%mod;
            }
            // cout<<dp[i]<<" ";
        }
        cout<<dp[n]<<endl;
    }
    return 0;
}