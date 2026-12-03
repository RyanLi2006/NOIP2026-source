#include<bits/stdc++.h>
#define ll long long
#define N 500005
using namespace std;
int c,n,q,tt;
ll gj[N],x[N],ml[N],mr[N],vis[N];
int main ()
{
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  scanf("%d%d",&c,&tt);
  while(tt--)
  {
     scanf("%d%d",&n,&q);
     n += 2;
     x[1] = -1e18;
     gj[1] = -1e18;
     x[n] = 1e18;
     gj[1] = -1e18;
     for(int i = 2;i < n;i++) scanf("%lld",&gj[i]);
     for(int i = 2;i < n;i++) scanf("%lld",&x[i]);
     // for(int i = 1;i <= n;i++) ml[i] = max(ml[i - 1],gj[i]);
     // for(int i = n;i >= 1;i--) mr[i] = max(mr[i + 1],gj[i]);
     while(q--)
     {
       ll gjl,zb,tm;
       scanf("%lld%lld%lld",&gjl,&zb,&tm);
       for(int i = 1;i <= n;i++) vis[i] = 0;
       int fl = 1;
       while(fl == 1)
       {
         fl = 0;
       	 while(tm > 0)//r
       	 {
       	   int t = lower_bound(x + 1,x + 1 + n,zb) - x;
       	   if(x[t] == zb) t++;
       	   if(gjl >= gj[t])
       	   {
       	   	if(x[t] - zb <= tm)
       	   	{
       	   	   tm -= (x[t] - zb);
       	   	 zb = x[t];
       	   	 if(vis[t] == 0)
       	   	 {
       	   	   vis[t] = 1;
               gjl += gj[t];
               fl = 1;
             }
       	   }
       	   else
       	   {
       	   	fl = -1;
            break;
       	   }
       	  }
       	  else break;
       	}
       	if(fl == -1) break;
       while(tm > 0)//l
       {
       	   int t = lower_bound(x + 1,x + 1 + n,zb) - x - 1;
       	   if(x[t] == zb) t--;
       	   if(gjl >= gj[t])
       	   {
       	   	if(zb - x[t] <= tm)
       	   	{
       	   	 tm -= (zb - x[t]);
       	   	 zb = x[t];
       	   	 if(vis[t] == 0)
       	   	 {
       	   	   vis[t] = 1;
               gjl += gj[t];
               fl = 1;
             }
           }
       	   else
       	   {
       	   	fl = -1;
            break;
       	   }
       	  }
       	  else break;
       }
     }
      printf("%lld ",gjl);
    }
    printf("\n");
}
  return 0;
}