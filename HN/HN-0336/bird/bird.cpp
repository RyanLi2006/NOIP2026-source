#include <bits/stdc++.h>

using namespace std;
using ll=long long;

const int kMaxN=5100,mod=1e9+7;

int t,n,p,a[kMaxN],f[kMaxN][2],g[kMaxN][2],F[kMaxN];
ll P[kMaxN*kMaxN],Q[kMaxN],Z[kMaxN],dp[kMaxN],X[kMaxN][2],Y[kMaxN][2],O[kMaxN],R[kMaxN];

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
    }fill(O,O+n+1,0),fill(R,R+n+1,0);
    fill(f[0],f[n+1]+2,0),fill(g[0],g[n+1]+2,0);
    f[1][0]=p;
    for(int i=1;i<=n;i++){
      X[i][0]=f[i][0]+g[i][0]-O[i],X[i][0]>=mod&&(X[i][0]-=mod),X[i][1]=-X[i][0]*(Q[i]-Q[0])%mod;
      for(int j=1;j<i;j++){
        X[i][0]=(X[i][0]+X[i-j][0]*(f[j][0]+g[j][0]-O[j]-R[j])%mod*P[j*(i-j)])%mod;
        X[i][1]=(X[i][1]+X[i-j][1]*(f[j][0]+g[j][0]-O[j]-R[j])%mod*P[j*(i-j)])%mod;
        f[i+1][0]=(f[i+1][0]+(X[i-j][0]*(Q[i+1]-Q[1])+X[i-j][1])%mod*(f[j][0]+g[j][0]-R[j])%mod*P[i]%mod*P[j*(i-j)])%mod;
        O[i+1]=(O[i+1]+(X[i-j][0]*(Q[i+1]-Q[1])+X[i-j][1])%mod*(f[j][0]+g[j][0]-R[j])%mod*P[i]%mod*P[j*(i-j)])%mod;
        f[i+1][1]=(f[i+1][1]-(X[i-j][0]*(Q[i+1]-Q[1])+X[i-j][1])%mod*(f[j][0]+g[j][0]-R[j])%mod*P[i]%mod*(Q[i+1]-Q[i-j+1])%mod*P[j*(i-j)])%mod;
        g[i+1][0]=(g[i+1][0]+X[i-j][0]*(f[j][0]+g[j][0]-R[j])%mod*(Q[i-j]-Q[0])%mod*P[j*(i-j)])%mod;
        R[i+1]=(R[i+1]+X[i-j][0]*(f[j][0]+g[j][0]-R[j])%mod*(Q[i-j]-Q[0])%mod*P[j*(i-j)])%mod;
        g[i+1][1]=(g[i+1][1]-X[i-j][0]*(f[j][0]+g[j][0]-R[j])%mod*(Q[i-j]-Q[0])%mod*(Q[i]-Q[0])%mod*P[j*(i-j)])%mod;
      }
      f[i+1][0]=(f[i+1][0]+(g[i][0]+f[i][0])*P[i]%mod*(Q[i+1]-Q[1])+g[i][1]*P[i+1])%mod;
      f[i+1][1]=(f[i+1][1]+f[i][1]*P[i+1]%mod*(Q[i+1]-Q[1])-g[i][0]*P[i]%mod*(Q[i+1]-Q[1])%mod*(Q[i+1]-Q[1])-g[i][1]*P[i+1]%mod*(Q[i+1]-Q[1]))%mod;
      g[i+1][0]=(g[i+1][0]+(g[i][0]+f[i][0])*(Q[i]-Q[0])+f[i][1])%mod;
      g[i+1][1]=(g[i+1][1]+g[i][1]*(Q[i]-Q[0])-f[i][0]*(Q[i]-Q[0])%mod*(Q[i]-Q[0])-f[i][1]*(Q[i]-Q[0]))%mod;
    }
    Z[0]=1;
    for(int i=1;i<=n;i++){
      Z[i]=0;
      F[i]=(f[i][0]+g[i][0])%mod,F[i]<0&&(F[i]+=mod);
      for(int j=1;j<=i;j++){
        Z[i]=(Z[i]+Z[i-j]*F[j]%mod*P[j*(i-j)])%mod;
      }
    }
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