#include<bits/stdc++.h>
using namespace std;
int p,c,t,m,n=0,l;
long long a,b,ans,d;
long long z[20]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,51,53,59};
void suan(long long x,long long y)
{
    n=0;
   if(max(x,y)%min(x,y)==0)
   {
   ans=max(x,y);
   }
   else
   {
     d=abs(x-y);
     for(int i=1;d/i>=min(x,y);i++)
     {
     if(d%i==0) n=max(n,i);;
     }
     if(n==0)
     {
         p=x;
         for(int i=0;i<18;i++)
         {
           while(x%z[i]==0&&y%z[i]==0)
           {
             x/=z[i];
             y/=z[i];
           }
         }
         ans=p*y;
     }
     else
     {
     ans=d/n-min(x,y)+max(x,y);
     }
   }
   printf("%lld\n",ans);
}
int main()
{
   freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
   scanf("%d%d",&c,&t);
   for(int i=1;i<=t;i++)
 {
   scanf("%lld%lld",&a,&b);
   suan(a,b);
 }
   return 0;
}
