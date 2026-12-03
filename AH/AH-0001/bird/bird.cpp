#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);++i)
#define rp(i,a,b) for(int i=(a);i>=(b);--i)
const int N=5005,mod=1e9+7,M=(1<<16)+5;
int cid,T,n,p,a[N],v[N],pw[N*N],b[N],g[N],f[20][M][20],ans;
inline void ad(int &u,int v) {u+=v;(u>=mod&&(u-=mod));}
inline void dfs(int x) {
  if(x>n) {
    fr(i,1,n) v[i]=0;
    fr(j,1,n) {
      fr(i,1,n) if(!v[i]&&b[i]) {
        if(b[i]==i) v[i]=1;
        int fl=0;
        fr(k,min(i,b[i]),max(i,b[i])) fl+=!v[k];
        if(fl==1) v[i]=1;
      }
    }
    int fl=0;
    fr(i,1,n) if(!v[i]&&a[i]!=b[i]) fl=1;
    if(!fl) {
      int cnt=0;
      fr(i,1,n) cnt+=b[i];
      ad(ans,pw[cnt]);
    }
    return ;
  }
  fr(i,(a[x]>0),n) b[x]=i,dfs(x+1);
  return ;
}
inline void work() {
  scanf("%d%d",&n,&p);
  pw[0]=1;fr(i,1,n*n) pw[i]=pw[i-1]*1ll*p%mod;
  fr(i,1,n) scanf("%d",a+i);
  if(n<=6) {
    ans=0;
    dfs(1);
    printf("%d\n",ans);
    return ;
  }
  memset(f,0,sizeof(f));
  f[0][0][0]=1;
  fr(i,1,n) {
    fr(j,0,(1<<i-1)-1) fr(l,0,i-1) {
      rp(k,i-1,l+1) if(!((1<<k-1)&j)) ad(f[i][j][l],f[i-1][j][l]*1ll*pw[k]%mod);else break;
    }
    fr(j,0,(1<<i-1)-1) fr(l,0,i-1) ad(f[i][j|(1<<i-1)][l],f[i-1][j][l]);
    if(!a[i]) fr(l,0,i-1) ad(f[i][0][i],f[i-1][0][l]);
    fr(j,0,i-1) fr(k,0,(1<<i)-1) fr(l,0,i-1) if(k&(1<<j)) ad(f[i][k^(1<<j)][l],f[i][k][l]*1ll*pw[i]%mod);
  }
  int ans=0;
  fr(i,0,n) ad(ans,f[n][0][i]);
  printf("%d\n",ans);
  return ;
}
int main() {
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  scanf("%d%d",&cid,&T);
  while(T--) work();
  return 0;
}