#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=5100,mod=1e9+7;

int t,n,p,a[kMaxN],f[kMaxN][2],g[kMaxN][2],F[kMaxN];
ll P[kMaxN*kMaxN],Q[kMaxN],Z[kMaxN],dp[kMaxN];

int main(){
  // freopen("bird.in","r",stdin);
  // freopen("bird.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0);
  for(cin>>t,cin>>t;t--;){
    cin>>n>>p,P[0]=Q[0]=1;
    for(int i=1;i<=n;i++){
      cin>>a[i];
    }
    for(int i=1;i<=n+1;i++){
      P[i]=P[i-1]*p%mod,Q[i]=Q[i-1]+P[i],Q[i]>=mod&&(Q[i]-=mod);
    }
    for(int i=n+1;i<=n*n;i++){
      P[i]=P[i-1]*p%mod;
    }
    fill(f[0],f[n+1]+2,0),fill(g[0],g[n+1]+2,0);
    f[1][0]=F[1]=p,F[0]=1;
    for(int i=2;i<=n;i++){
      int *A=f[i],*B=g[i];
      for(int j=1;j<i;j++){
        A[0]=(A[0]+((g[i-j][0]+f[i-j][0])*P[(i-j)*j]%mod*(Q[i]-Q[j])+g[i-j][1]*P[(i-j+1)*j])%mod*F[j-1]%mod*P[j-1])%mod;
        A[1]=(A[1]+(f[i-j][1]*P[(i-j+1)*j]%mod*(Q[i]-Q[j])-g[i-j][0]*P[(i-j)*j]%mod*(Q[i]-Q[j])%mod*(Q[i]-Q[j])-g[i-j][1]*P[(i-j+1)*j]%mod*(Q[i]-Q[j]))%mod*F[j-1]%mod*P[j-1])%mod;
        B[0]=(B[0]+((g[i-j][0]+f[i-j][0])*(Q[i-j]-Q[0])+f[i-j][1])%mod*F[j-1]%mod*P[(j-1)*(i-j)])%mod;
        B[1]=(B[1]+(g[i-j][1]*(Q[i-j]-Q[0])-f[i-j][0]*(Q[i-j]-Q[0])%mod*(Q[i-j]-Q[0])-f[i-j][1]*(Q[i-j]-Q[0]))%mod*F[j-1]%mod*P[(j-1)*(i-j)])%mod;
      }
      F[i]=(f[i][0]+g[i][0])%mod,F[i]<0&&(F[i]+=mod);
    }
    Z[0]=1;
    for(int i=1;i<=n;i++){
      Z[i]=0;
      // cout<<F[i]<<' ';
      for(int j=1;j<=i;j++){
        Z[i]=(Z[i]+Z[i-j]*F[j]%mod*P[j*(i-j)])%mod;
      }
      // cout<<Z[i]<<'\n';
    }cout<<'\n';
    dp[0]=1,a[n+1]=0;
    for(int i=1;i<=n+1;i++){
      dp[i]=0;
      for(int j=0;j<i;j++){
        (!a[i]||a[i]>i||a[i]<=j)&&(!a[j]||a[j]<j||a[j]>=i)&&(dp[i]=(dp[i]+dp[j]*Z[i-1-j]%mod*P[(i-1-j)*j])%mod);
      }
      dp[i]=dp[i]*P[a[i]]%mod;
      // cout<<dp[i]<<' ';
    }
    cout<<dp[n+1]<<'\n';
  }
  //cerr<<double(clock())/CLOCKS_PER_SEC<<'\n';
  return 0;
}