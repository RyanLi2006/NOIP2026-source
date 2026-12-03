#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b;

int gc(int x,int y)
{
    if(y==0)
        return x;
    return gc(y,x%y);
}

void solve1()
{
    int ans=a*b/gc(b,a);
    int p=b-a,x;
    for(int i=2;i<=p;i++)
    {
        if((p%i)==0)
        {
            x=(a-1)/i+1;
            x=x*i;
            x-=a;
            ans=min(ans,(a+x)*(b+x)/i);
        }
    }
    printf("%lld\n",ans);
    return ;
}

void solve2()
{
    int ans=a*b/gc(b,a);
    int p=b-a,x;
    x=(a-1)/p+1;
    x=x*p;
    x-=a;
    ans=min(ans,(a+x)*(b+x)/p);
    printf("%lld\n",ans);
    return ;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b)
        {
            int d=a;
            a=b;
            b=d;
        }
        if(c<=15)
        {
            solve1();
        }
        else if(c<=18)
        {
            solve2();
        }
        else
        {
            solve1();
        }
    }
    return 0;
}
