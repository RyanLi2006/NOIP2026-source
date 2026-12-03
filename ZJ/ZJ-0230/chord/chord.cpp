#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int a,b,ans=1e18;
        scanf("%lld%lld",&a,&b);
        if(a>b)
        {
            swap(a,b);
        }
        int c=b-a;
        if(c==0)
        {
            ans=a;
        }
        for(int i=1;i*i<=c;++i)
        {
            if(c%i) continue;
            int a0=(a+i-1)/i*i,b0=(b+i-1)/i*i;
            ans=min(ans,a0*b0/i);
            int j=c/i;
            a0=(a+j-1)/j*j,b0=(b+j-1)/j*j;
            ans=min(ans,a0*b0/j);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
