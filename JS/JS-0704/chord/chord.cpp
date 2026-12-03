#include<cstdio>
#include<algorithm>
using namespace std;
long long gcd(long long a,long long b)
{
    if(b==0)
    {
        return a;
    }
    return gcd(b,a%b);
}
long long d[100010],t;
void func()
{
    t=0;
    long long a,b;
    scanf("%lld%lld",&a,&b);
    if(a>b)
    {
        swap(a,b);
    }
    long long m=b-a;
    for(long long i=1;i<=m/i;i++)
    {
        if(m%i==0)
        {
            d[t++]=i;
        }
    }
    long long ans=a/gcd(a,b)*b;
    if(m==1)
    {
        printf("%lld\n",ans);
        return ;
    }
    long long ap,bp;
    for(int i=0;i<t;i++)
    {
        ap=a+(d[i]-a%d[i]);
        bp=b+(d[i]-b%d[i]);
        ans=min(ans,ap/gcd(ap,bp)*bp);
    }
    for(int i=0;i<t;i++)
    {
        d[i]=m/d[i];
        ap=a+(d[i]-a%d[i]);
        bp=b+(d[i]-b%d[i]);
        ans=min(ans,ap/gcd(ap,bp)*bp);
    }
    printf("%lld\n",ans);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    for(int i=0;i<t;i++)
    {
        func();
    }
    return 0;
}
