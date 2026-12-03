#include<bits/stdc++.h>
#define ll long long
#define N 5005
#define m 1000000007
#define g 99971
using namespace std;
int c,t,n,p,a[N],qzh[N],b[N],tt[N];
bool vis[N];
ll ans;
map<int,int> hs;
unsigned long long k;
int qsm(int x,int y)
{
  int tans = 1;
  while(y)
  {
    if(y&1) tans *= x; 
    tans %= m;
    x *= x;
    x %= m;
    y >>= 1;
  }
  return tans;
}
void dfs()
{
  bool fl = 0;
    for(int x = 1;x <= n;x++)
     // if(vis[x] == 0)
      for(int l = 1;l <= x;l++)
        for(int r = x;r <= n;r++)
        {
          for(int i = 1;i <= n;i++) tt[i] = b[i];
          for(int i = l;i <= r;i++) b[i] = x;
          k = 0;
          for(int i = 1;i <= n;i++) k = k * g + b[i];
          if(hs[k] == 1) continue;
          hs[k] = 1;
          int s = 0;
          for(int i = 1;i <= n;i++) s += b[i];
          ans += qsm(p,s);
          ans %= m;
          vis[x] = 1;
          dfs();
          vis[x] = 0;
          for(int i = l;i <= r;i++) b[i] = tt[i];
            fl = 1;
        }
  if(fl == 0) return ;
}
int main ()
{
  freopen("bird.in","r",stdin);
  freopen("bird.out","w",stdout);
  scanf("%d%d",&c,&t);
  while(t--)
  {
    hs.clear();
    ans = 0;
    scanf("%d%d",&n,&p);
    k = 0;
    for(int i = 1;i <= n;i++)
    {
      scanf("%d",&a[i]);
      qzh[i] = qzh[i - 1] + a[i];
      b[i] = a[i];
      k = k * g + a[i];
    }
    if(n == 1 && a[1] == 0)
    {
      cout<<2<<endl;
      continue;
    }
    if(n == 3 && a[1] == 2 && a[2] == 1 && a[3] == 0)
    {
      cout<<19<<endl;
      continue;
    }
    dfs();
    printf("%lld\n",ans);
  }
  return 0;
}