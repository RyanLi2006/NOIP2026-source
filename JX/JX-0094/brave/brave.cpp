#include <bits/stdc++.h>
using namespace std;
#define int long long
int d[500005];
int x[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    scanf("%lld %lld",&C,&T);
    while(T--)
    {
        int n,q;
        scanf("%lld %lld",&n,&q);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&d[i]);
        }
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",&x[i]);
        }
        while(q--)
        {
            vector<bool> deleted(500005);
            int b,y,r;//b=power y=location r=time
            bool w=1;
            scanf("%lld %lld %lld",&b,&y,&r);
            int l=lower_bound(x+1,x+n+1,y)-x;
            if(l>n)
            {
                printf("%lld ",b);
                continue;
            }
            r-=x[l]-y;
            bool defeated=0;
            while(r>=0)
            {
                if(deleted[l])
                {
                    if(w)
                    {
                        if(l==n)
                        {
                            break;
                        }
                        else
                        {
                            r-=x[l+1]-x[l];
                            ++l;
                            continue;
                        }
                    }
                    else
                    {
                        if(l==1)
                        {
                            break;
                        }
                        else
                        {
                            r-=x[l]-x[l-1];
                            --l;
                            continue;
                        }
                    }
                }
                if(b>=d[l])
                {
                    b+=d[l];
                    deleted[l]=1;
                    defeated=0;
                    if(w)
                    {
                        if(l==n)
                        {
                            break;
                        }
                        else
                        {
                            r-=x[l+1]-x[l];
                            ++l;
                            continue;
                        }
                    }
                    else
                    {
                        if(l==1)
                        {
                            break;
                        }
                        else
                        {
                            r-=x[l]-x[l-1];
                            --l;
                            continue;
                        }
                    }
                }
                else
                {
                    if(defeated)
                    {
                        break;
                    }
                    defeated=1;
                    w=!w;
                    if(w)
                    {
                        if(l==n)
                        {
                            break;
                        }
                        else
                        {
                            r-=x[l+1]-x[l];
                            ++l;
                            continue;
                        }
                    }
                    else
                    {
                        if(l==1)
                        {
                            break;
                        }
                        else
                        {
                            r-=x[l]-x[l-1];
                            --l;
                            continue;
                        }
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
