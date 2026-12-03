#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b,d,ans;
long long findd(long long a,long long d)
{
//    printf("%lld\n",d);
    long long i=1;
    for(i;(i*i)<=d;i++)
    {
        if(d%i==0&&i>=a)
            return i;
    }
    for(i;i>=1;i--)
    {
        if(d%i==0)
            if((d/i)>=a)
            {
      //          printf("%lld ",i);
                return d/i;
            }
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
  //  long long ts1=6,ts2=55,ts3=findd(ts1,ts2);
  //  printf("%lld",ts3);
    while(T>0)
    {
        T--;
        scanf("%lld%lld",&a,&b);
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        d=b-a;
        if(a<=d)
        {
            long long x=findd(a,d);
        //    a=a+x;
            b=b+x-a;
         //   printf("%lld %lld",x,b);
            ans=b;
        }
        else
        {
            long long x;
            if(a%d==0)x=a;
            else x=((a/d)+1)*d;
            b=b+x-a;
            ans=(x/d)*b;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
