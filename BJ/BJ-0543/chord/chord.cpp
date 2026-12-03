#include<iostream>
using namespace std;
int t,a,b;
long long fun(int p)
{
    int q=(a+p-1)/p;
    return 1ll*p*q*(b/p+q);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&t,&t);
    while(t--)
    {
        scanf("%d%d",&a,&b);
        if(a>b)swap(a,b);
        b-=a;
        if(!b)
        {
            printf("%d\n",a);
            continue;
        }
        long long ans=1e18;
        for(int i=1;1ll*i*i<=b;i++)
            if(b%i==0)ans=min(ans,min(fun(i),fun(b/i)));
        printf("%lld\n",ans);
    }
    return 0;
}
