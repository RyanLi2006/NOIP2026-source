#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const long long inf=1000000000000000000;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T,a,b,n,i,x,y;
    long long ans;
    for (scanf("%d%d",&c,&T);T;T--)
    {
        scanf("%d%d",&a,&b);
        if (a==b)
        {
            printf("%d\n",a);
            continue;
        }
        n=abs(a-b);
        ans=inf;
        for (i=1;i<=n/i;i++) if (!(n%i))
        {
            x=(i-a%i)%i;
            ans=min(ans,(long long)(a+x)*(b+x)/i);
            y=n/i;
            x=(y-a%y)%y;
            ans=min(ans,(long long)(a+x)*(b+x)/y);
        }
        printf("%lld\n",ans);
    }
    return 0;
}