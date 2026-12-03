#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,x;
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int lcm(int x,int y)
{
    if(__gcd(x,y)==1)
            return x*y;
    return x*y/__gcd(x,y);
}
int fndx(int d,int y)
{
    int x=1e9+1;
    for(int i=1;i<=sqrt(d);i++)
    {
        if(d%i==0)
        {
            if(i>y)
                x=min(x,i-y);
            if((d/i)>y)
                x=min(x,(d/i)-y);
        }
    }
    return x;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),T=read();
    while(T--)
    {
        int x=0,d;
        a=read(),b=read();
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        if(max(a,b)%min(a,b)==0)
        {
            printf("%lld\n",max(a,b));
            continue;
        }
        d=abs(a-b);
        if(d==1)
        {
            printf("%lld\n",a*b);
            continue;
        }
        int t=d;
        while(t<=min(a,b))
                t+=d;
        x=fndx(t,min(a,b));
        printf("%lld\n",min(lcm(a,b),lcm(a+x,b+x)));
    }
    return 0;
}
