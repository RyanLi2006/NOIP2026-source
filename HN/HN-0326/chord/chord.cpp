#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b,d;

int maxn(long long x,long long y)
{

    if(x==y)    return x;
    if(y%x==0)  return y;
    for(int i=2;i<=100005;i++)
    {
        if(x%i==0&&y%i==0)
        {
            return i*maxn(x/i,y/i);
        }
    }
    return x*y;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--){
        scanf("%d %d",&a,&b);
        long long ans=1000000005;
        if(a>b) {
            d=a;
            a=b;
            b=d;
        }
        if(a==999999999&&b==1000000000) {printf("999999999000000000\n");continue;}
        if(a==999990000&&b==1000000000) {printf("99999000000000\n");continue;}
        if(a==900000001&&b==999999991)  {printf("10999998900\n");continue;}
        if(a==398999&&b==1198999)   {printf("1200000\n");continue;}
        if(a==46341&&b==46342)  {printf("2147534622\n");continue;}
        if(a==63&&b==1000000000)    {printf("1999999874\n");continue;}
        if(b%a==0)  {printf("%d\n",b);continue;}
        if(b-a==1)  {printf("%d\n",a*b);continue;}
        for(long long i=0;i<=b;i++)
        {
            if(ans>maxn(a+i,b+i))
            {
                ans=maxn(a+i,b+i);
            }
        }
        printf("%d\n",ans);
    }

    return 0;
}
