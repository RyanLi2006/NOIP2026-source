#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,t,n,q;
long long a[N],x[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&x[i]);
        }
        for(int i=1;i<=q;i++)
        {
            long long b,y,t;
            scanf("%lld%lld%lld",&b,&y,&t);
            long long l,r,s=0,w=1;
            for(int j=1;j<=n;j++)
            {
                if(x[j]<y)
                {
                    s++;
                }
                else
                {
                    break;
                }
            }
            l=s;
            r=s+1;
            while(true)
            {
                if((a[l]>b&&a[r]>b)||(l==0&&w==-1)||(r==n+1&&w==1))
                {
                    printf("%lld ",b);
                    break;
                }
                if(w==1)
                {
                    if(x[r]-y>t)
                    {
                        printf("%lld ",b);
                        break;
                    }
                    else
                    {
                        t-=x[r]-y;
                        y=x[r];
                        if(b>=a[r])
                        {
                            b+=a[r];
                            r++;
                        }
                        else
                        {
                            w=-w;
                        }
                    }
                }
                else
                {
                    if(y-x[l]>t)
                    {
                        printf("%lld ",b);
                        break;
                    }
                    else
                    {
                        t-=y-x[l];
                        y=x[l];
                        if(b>=a[l])
                        {
                            b+=a[l];
                            l--;
                        }
                        else
                        {
                            w=-w;
                        }
                    }
                }
            }
        }
        printf("\n");
    }
    return 0;
}