#include<bits/stdc++.h>
using namespace std;

long long dp[5014][5014],dp2[5014];
long long ans[5014],ans2[5014];
long long hz[5014];
int a[5014];
int sumn=-1;
long long mip[5014*5014],sumip[5014*5014];
const int MOD=1000000007;

void work(){
    int n,p;
    cin>>n>>p;ans[0]=1;
    mip[0]=sumip[0]=1;for(int i=1;i<=n*n;i++)mip[i]=(mip[i-1]*p)%MOD,sumip[i]=(sumip[i-1]+mip[i])%MOD;
    for(int j=0;j<=n;j++)dp[0][j]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            dp[i][j]=(j==i?(sumip[j-1]-1)*dp[i-1][j-1]%MOD:dp[i][j-1]);//cout<<i<<' '<<j<<':'<<dp[i][j]<<endl;
            for(int k=1;k<=i;k++)(dp[i][j]+=dp[k-1][j-1]*mip[(k)*(i-k)]%MOD *dp[i-k][j-k] %MOD * mip[j]) %=MOD;//,cout<<i<<' '<<j<<':'<<dp[i][j]<<endl;
        }
    }
    
   // for(int i=1;i<=n;i++){for(int j=1;j<=n;j++)cout<<dp[i][j]<<' ';cout<<endl;}

    for(int i=1;i<=n;i++)ans[i]=dp[i][i];
    ans2[0]=1;a[0]=a[n+1]=n+10;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++){
        ans2[i]=0;
        for(int j=0;j<i;j++)
            if((a[j]<j||a[j]>=i||j==0||a[j]==0)&&(a[i]<=j||a[i]>i||a[i]==0))(ans2[i]+=mip[a[i]]*ans2[j]%MOD *mip[j*(i-j-1)] %MOD *ans[i-j-1])%=MOD;//,cout<<i<<' '<<j<<endl;
            else if(a[i]==j&&a[j]==i)(ans2[i]+=mip[a[i]]*ans2[j]%MOD *mip[j*(i-j-1)] %MOD *ans[i-j-1])%=MOD;//,cout<<i<<' '<<j<<endl;

    }
    long long aans=ans[n];
    //for(int i=0;i<=n;i++)cout<<(ans2[i]+MOD)%MOD<<endl;
    for(int i=1;i<=n;i++)if(a[i]<i)(aans+=ans2[i]*mip[i*(n-i )] %MOD *ans[n-i])%=MOD;//,cout<<i<<endl;
    cout<<aans<<endl;
}

int main(){
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)work();
}