#include <bits/stdc++.h>
#define int long long
using namespace std;
int cc,t,n,q,a[500005],b[500005],f,vis[500005],l,r,c[500005],d[500005],ans;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&cc,&t);
    if(cc==1||cc==4||cc==5||cc==6||cc==7||cc==8||cc==9)
    {
        for(int i = 1;i<=t;i++)
        {
            scanf("%lld%lld",&n,&q);
            for(int j = 1;j<=n;j++)
            {
                scanf("%lld",&a[j]);
            }
            for(int j = 1;j<=n;j++)
            {
                scanf("%lld",&b[j]);
            }
            for(int j = 1,x,y,z;j<=q;j++)
            {
                scanf("%lld%lld%lld",&x,&y,&z);
                if(y>b[n])
                {
                    printf("%lld",x);
                    if(j!=q)
                    {
                        printf(" ");
                    }
                }
                else
                {
                    int cnt = upper_bound(b+1,b+n+1,y)-b;
                    z-=b[cnt]-y;
                    f = 0;
                    memset(vis,0,sizeof(vis));
                    l = y;
                    r = y;
                    while(z>=0)
                    {
                        if(x>=a[cnt])
                        {
                            if(vis[cnt]==0)
                            {
                                x+=a[cnt];
                            }
                            vis[cnt] = 1;
                            if(f==0)
                            {
                                cnt++;
                                if(cnt>n)
                                {
                                    break;
                                }
                                z-=b[cnt]-b[cnt-1];
                            }
                            else
                            {
                                cnt--;
                                if(cnt<=0)
                                {
                                    break;
                                }
                                z-=b[cnt+1]-b[cnt];
                            }
                        }
                        else
                        {
                            if(b[cnt]==l||b[cnt]==r)
                            {
                                break;
                            }
                            l = min(l,b[cnt]);
                            r = max(r,b[cnt]);
                            f = (f+1)%2;
                            if(f==0)
                            {
                                cnt++;
                                if(cnt>n)
                                {
                                    break;
                                }
                                z-=b[cnt]-b[cnt-1];
                            }
                            else
                            {
                                cnt--;
                                if(cnt<=0)
                                {
                                    break;
                                }
                                z-=b[cnt+1]-b[cnt];
                            }
                        }
                    }
                    printf("%lld",x);
                    if(j!=q)
                    {
                        printf(" ");
                    }
                }
            }
            printf("\n");
        }
        return 0;
    }
    for(int i = 1;i<=t;i++)
    {
        scanf("%lld%lld",&n,&q);
        for(int j = 1;j<=n;j++)
        {
            scanf("%lld",&a[j]);
            c[j] = c[j-1]+a[j];
            d[j] = max(d[j-1],a[j]-c[j-1]);
        }
        for(int j = 1;j<=n;j++)
        {
            scanf("%lld",&b[j]);
        }
        for(int j = 1,x,y,z;j<=q;j++)
        {
            scanf("%lld%lld%lld",&x,&y,&z);
            l = 0;
            r = n;
            while(l<=r)
            {
                int mid = (l+r)/2;
                if(x>=d[mid]&&z>=b[mid]-y)
                {
                    l = mid+1;
                    ans = mid;
                }
                else
                {
                    r = mid-1;
                }
            }
            printf("%lld",x+c[ans]);
            if(j!=q)
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
