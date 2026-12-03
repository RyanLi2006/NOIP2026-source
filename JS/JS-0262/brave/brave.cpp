#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int b,y,tic;
int a[N],x[N];
int sol()
{
    int l=upper_bound(x+1,x+n+1,y)-x-1;
    int r=l+1;
    bool fac=1;
    while(tic)
    {
        if(fac)
        {
            if(r>n)
                return b;
            tic-=x[r]-y;
            if(tic<0)
                return b;
            y=x[r];
            if(b>=a[r])
            {
                b+=a[r];
                r++;
            }
            else
            {
                fac=0;
            }
        }
        else
        {
            if(l<1)
                return b;
            tic-=y-x[l];
            if(tic<0)
                return b;
            y=x[l];
            if(b>=a[l])
            {
                b+=a[l];
                l--;
            }
            else
            {
                fac=1;
            }
        }
        if(a[l]>b&&a[r]>b)
            return b;

    }
    return b;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;++i)
            scanf("%lld",&a[i]);
        for(int i=1;i<=n;++i)
            scanf("%lld",&x[i]);
        while(q--)
        {
            scanf("%lld%lld%lld",&b,&y,&tic);//atk location turn
            printf("%lld ",sol());
        }
        printf("\n");
    }
    return 0;
}
