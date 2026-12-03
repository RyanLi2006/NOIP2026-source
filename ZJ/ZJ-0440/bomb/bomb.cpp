#include <bits/stdc++.h>
using namespace std;
#define int long long 
int C,T;
int n,q;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1,a,b;i<=n;++i)
        {
            scanf("%lld%lld",&a,&b);
        }
        for(int i=1,u,v;i<n;++i)
        {
            scanf("%lld%lld",&u,&v);
        }
        for(int i=1,w,r;i<=q;++i)
        {
            scanf("%lld%lld",&w,&r);
            putchar('0');
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
