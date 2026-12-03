#include<bits/stdc++.h>
#define endl '\n'
#define N 16
#define MOD 1000000007
using namespace std;
inline void add(int &x,int y) {x+=y,x-=x>=MOD?MOD:0;}
inline void dec(int &x,int y) {x+=MOD-y,x-=x>=MOD?MOD:0;}
using u64=unsigned long long;
int n,b,a[N],cnt[N*N];
unordered_map<u64,int> mp;
int qpow(int x,int y)
{
  int ret=1;
  for(;y;y>>=1,x=1ll*x*x%MOD)if(y&1)ret=1ll*ret*x%MOD;
  return ret;
}
void dfs()
{
  u64 hs=0;
  for(int i=1;i<=n;i++)hs=131*hs+a[i]+1;
  if(mp[hs])return; else mp[hs]=1;
  int sum=0,old[N];
  for(int i=1;i<=n;i++)sum+=a[i],old[i]=a[i];
  cnt[sum]++;
  for(int p=1;p<=n;p++)
    for(int l=1;l<=p;l++)
      for(int r=p;r<=n;r++)
      {
        for(int j=1;j<=n;j++)a[j]=(j>=l&&j<=r?p:old[j]);
        dfs();
      }
}
void solve()
{
  scanf("%d%d",&n,&b),mp.clear();
  for(int i=1;i<=n;i++)scanf("%d",&a[i]);
  dfs();
  int ans=0;
  for(int i=0;i<=n*n;i++)add(ans,1ll*cnt[i]*qpow(b,i)%MOD),cnt[i]=0;
  printf("%d\n",ans);
}
main()
{
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  int T; scanf("%*d%d",&T);
  while(T--)solve();
  return 0;
}
