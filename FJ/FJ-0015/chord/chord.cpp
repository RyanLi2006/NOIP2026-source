#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
long long calc(int a,int b,int i)
{
  int add=(i-a%i)%i;
  return 1ll*(a+add)*(b+add)/i;
}
void solve()
{
  int a,b; scanf("%d%d",&a,&b);
  if(a==b)return printf("%d\n",a),(void)0;
  int d=abs(b-a); long long ans=2e18;
  for(int i=1;i*i<=d;i++)
    if(d%i==0)ans=min(ans,calc(a,b,i)),ans=min(ans,calc(a,b,d/i));
  printf("%lld\n",ans);
}
main()
{
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int T; scanf("%*d%d",&T);
  while(T--)solve();
  return 0;
}
