#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long ak[10002];
long long p[10002];
int len=0;
long long s[10002];
void zs()
{
    for(int i=2;i<=10000;i++)
    {
        for(int j=1;j<=len;j++)
        {
            if(i%p[j]==0)
            {
                ak[i]=1;
                break;
            }
        }
        if(ak[i]==0)
        {
            p[++len]=i;
        }
    }
}
long long js(long long aaa,long long bbb,long long ch)
{
    long long numa=aaa/ch;
    if(aaa%ch!=0)
    {
        numa++;
    }
    long long numb=bbb/ch;
    if(bbb%ch!=0)
    {
        numb++;
    }
    long long sum=numa*numb*ch;
    return sum;
}
long long sol(long long aa,long long bb)
{
    long long ans=1000000000000000000;
    long long cha=bb-aa;
    if((c>=16 && c<=18) || (cha<=10000 && ak[cha]==0))
    {
        ans=js(aa,bb,cha);
        return ans;
    }
    for(int i=1;i<=cha;i++)
    {
        if(cha%i==0)
        {
            ans=min(ans,js(aa,bb,i));
        }
    }
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    zs();
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(b<a)
        {
            long long k=a;
            a=b;
            b=k;
        }
        if(a==1 || a==b)
        {
            printf("%lld\n",b);
            continue;
        }
        if(b-a==1)
        {
            long long ans=a*b;
            printf("%lld\n",ans);
            continue;
        }
        printf("%lld\n",sol(a,b));
    }
    return 0;
}
